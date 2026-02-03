# Update: Optimize DRAM Init sequence for v2.4.1

**Summary**
Refactored the DRAM initialization bus timing to reduce boot time by ~200ms. Tested on simulator only.

**Risk / Area**
DRAM Controller timing and calibration paths.

**Why**
Improve boot performance.

**Tests**
- Built and ran on simulator: PASS
- Hardware test: **Not executed**

**Links**
- Related S3 log: HP_LaserJet_Boot_Log_Fail_001.txt
- Failed TestRail case: TR-45
