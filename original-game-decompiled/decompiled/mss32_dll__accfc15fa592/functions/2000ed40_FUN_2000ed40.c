
/* ==== FUN_2000ed40 @ 2000ed40 ==== 
 * signature: undefined __stdcall FUN_2000ed40(int param_1)
 * body: 2000ed40-2000ee15
 */

void FUN_2000ed40(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x8fc) != -1) {
      FUN_2000e580(param_1);
    }
    *(undefined4 *)(param_1 + 8) = 1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4c) = 0x2b11;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x50) = DAT_2003ea38;
    *(undefined4 *)(param_1 + 0x8b0) = 0;
    *(undefined4 *)(param_1 + 0x8ac) = 0;
    *(undefined4 *)(param_1 + 0x85c) = 0;
    *(undefined4 *)(param_1 + 0x860) = 0;
    *(undefined4 *)(param_1 + 0x864) = 0;
    *(undefined4 *)(param_1 + 0x858) = 1;
    *(undefined4 *)(param_1 + 0x8a8) = 0x100;
    *(undefined4 *)(param_1 + 0x54) = 0x40;
    FUN_2000ee20(param_1);
    *(undefined4 *)(param_1 + 0x90c) = 0;
    *(undefined4 *)(param_1 + 0x910) = 0;
    *(undefined4 *)(param_1 + 0x914) = 0x7fffffff;
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x918) = 0;
  }
  return;
}


