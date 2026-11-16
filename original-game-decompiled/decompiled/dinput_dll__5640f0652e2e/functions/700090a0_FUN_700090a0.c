
/* ==== FUN_700090a0 @ 700090a0 ==== 
 * signature: undefined __stdcall FUN_700090a0(int * param_1)
 * body: 700090a0-700090d5
 */

void FUN_700090a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  uVar4 = FUN_70007a40(param_1[1] << 4,(int *)(iVar1 + 8));
  if (-1 < (int)uVar4) {
    iVar2 = *(int *)(iVar1 + 8);
    iVar3 = param_1[1];
    *(int *)(iVar1 + 0x10) = iVar2;
    *(int *)(iVar1 + 0x14) = iVar2;
    *(int *)(iVar1 + 0xc) = iVar3 * 0x10 + iVar2;
  }
  return;
}


