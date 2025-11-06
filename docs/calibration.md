# Calibration Guide

1. Open Serial Monitor (115200 baud).  
2. Observe printed values for each touch pin.  
3. Note readings **when untouched** and **when touched**.  
4. Choose a threshold value between those two.  
5. Update `threshold1` and `threshold2` accordingly in the code.  

Example:
```
Untouched: 30000
Touched:   120000
Threshold: 60000
```
