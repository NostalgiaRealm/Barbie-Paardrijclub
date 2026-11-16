
/* ==== FUN_2000c980 @ 2000c980 ==== 
 * signature: undefined __stdcall FUN_2000c980(int param_1)
 * body: 2000c980-2000ca39
 */

void FUN_2000c980(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 1;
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
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4c) = 0x2b11;
    *(undefined4 *)(param_1 + 0x50) = DAT_2003ea38;
    *(undefined4 *)(param_1 + 0x8b0) = 0;
    *(undefined4 *)(param_1 + 0x8a8) = 0x100;
    *(undefined4 *)(param_1 + 0x8ac) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
    if ((iVar1 == 0) || (iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x54) = 0x40;
    }
    *(undefined4 *)(param_1 + 0x85c) = 0;
    *(undefined4 *)(param_1 + 0x860) = 0;
    *(undefined4 *)(param_1 + 0x864) = 0;
    FUN_2000ca40(param_1);
    *(undefined4 *)(param_1 + 8) = 2;
  }
  return;
}


