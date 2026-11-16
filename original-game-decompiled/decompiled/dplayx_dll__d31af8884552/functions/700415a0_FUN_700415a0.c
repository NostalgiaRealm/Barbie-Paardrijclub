
/* ==== FUN_700415a0 @ 700415a0 ==== 
 * signature: int __cdecl FUN_700415a0(int param_1)
 * body: 700415a0-700415f7
 */

int __cdecl FUN_700415a0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_700448b0(*(short **)(param_1 + 0xc));
  iVar3 = FUN_700448b0(*(short **)(param_1 + 0x10));
  uVar1 = *(uint *)(param_1 + 0x18);
  iVar2 = (iVar2 + iVar3) * 2 + 0x14;
  if (uVar1 != 0) {
    iVar3 = FUN_70041570(uVar1);
    iVar2 = iVar2 + iVar3 + uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar1 != 0) {
    iVar3 = FUN_70041570(uVar1);
    iVar2 = iVar2 + iVar3 + uVar1;
  }
  return iVar2;
}


