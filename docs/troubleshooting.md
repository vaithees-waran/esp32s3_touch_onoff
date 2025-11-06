# Troubleshooting

**1. Touch not detected**
- Check that GPIO1 and GPIO2 are touch-capable on your S3 board.
- Adjust thresholds; if values drop when touched, invert the logic.

**2. Outputs not switching**
- Verify wiring of GPIO48 and GPIO14.
- Use `digitalWrite(OUTx, HIGH/LOW)` test sketches to confirm.

**3. Serial output empty**
- Ensure correct COM port and 115200 baud.

**4. Relay stays ON/OFF permanently**
- Your relay might be **active-LOW**; invert the logic in code.
