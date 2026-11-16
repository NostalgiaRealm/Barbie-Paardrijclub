
/* ==== FUN_700434f0 @ 700434f0 ==== 
 * signature: uint __cdecl FUN_700434f0(int param_1, int param_2, uint param_3)
 * body: 700434f0-7004352c
 */

uint __cdecl FUN_700434f0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = param_2 - *(int *)(param_1 + 0x40);
  if ((param_3 & 1) == 0) {
    iVar3 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x50);
  }
  uVar4 = iVar3 - (*(int *)(param_1 + 0x40) + 0x30);
  uVar1 = uVar2 / uVar4;
  if (uVar2 % uVar4 != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


