# IH-2000 v2 — Induction Heater Controller

ESP32-based controller for an induction heater. Built fresh from scratch with strict, incremental discipline (one feature per branch, build green before merge).

## Hardware
- ESP32 DevKit
- MCPWM-driven half-bridge with dead-time control
- Optional ADC feedback

## Toolchain
- [PlatformIO](https://platformio.org/) with `framework = espidf`
- ESP-IDF (provided via PlatformIO espressif32 platform)

## Build & Flash

```bash
pio run                    # compile
pio run -t upload          # flash to ESP32
pio device monitor         # open serial console
```

## Architecture (planned)

| Branch | Feature | Risk |
| :--- | :--- | :--- |
| `feat/heartbeat-led` | GPIO proof (onboard LED) | Low |
| `feat/ap-only-wifi` | SoftAP only, fixed SSID | Med |
| `feat/minimal-http` | GET `/api/ping` → "pong" | Med |
| `feat/mcpwm-basic` | Single MCPWM channel | High |
| `feat/config-endpoint` | POST `/api/config` | Med |
| `feat/status-endpoint` | GET `/api/status` | Low |
| `feat/feedback-adc` | ADC monitoring | Med |
| `feat/embedded-ui` | HTML/CSS/JS bundle | High |
| `feat/integration-test` | Wire all → curl tests | Low |

## Contribution Rules
1. One commit = one logical change.
2. Every commit must build GREEN before merge.
3. One branch per concern (`chore/`, `refactor/`, `feat/`, `fix/`).
4. `main` always buildable — never force-push.
5. PR includes: reason + files affected + behavior impact.

## License
MIT
