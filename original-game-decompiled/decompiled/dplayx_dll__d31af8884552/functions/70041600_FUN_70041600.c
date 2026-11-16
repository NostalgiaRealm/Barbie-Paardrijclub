
/* ==== FUN_70041600 @ 70041600 ==== 
 * signature: int __cdecl FUN_70041600(int param_1)
 * body: 70041600-70041665
 */

int __cdecl FUN_70041600(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_700415a0(param_1);
  uVar4 = *(uint *)(param_1 + 0x54);
  if (uVar4 != 0) {
    iVar3 = FUN_70041570(uVar4);
    iVar2 = iVar2 + iVar3 + uVar4 * 4;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar2 = iVar2 + 4;
  }
  uVar4 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar1[2] & 0x400) != 0) {
      uVar4 = uVar4 + 1;
    }
  }
  if (uVar4 != 0) {
    iVar3 = FUN_70041570(uVar4);
    iVar2 = iVar2 + iVar3 + 0x10 + uVar4 * 4;
  }
  return iVar2;
}


