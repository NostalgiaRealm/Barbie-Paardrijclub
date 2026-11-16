
/* ==== FUN_00410d34 @ 00410d34 ==== 
 * signature: undefined __register FUN_00410d34(int param_1, undefined4 param_2)
 * body: 00410d34-00410d73
 */

void FUN_00410d34(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((char)param_2 == '\0') {
    *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xef;
  }
  else {
    *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 0x10;
  }
  iVar1 = FUN_00410cd0(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00410cac(param_1,iVar3);
      FUN_00410d34(iVar2,param_2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


