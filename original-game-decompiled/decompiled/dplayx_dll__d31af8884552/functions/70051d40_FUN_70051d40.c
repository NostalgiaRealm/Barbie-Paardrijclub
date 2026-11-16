
/* ==== FUN_70051d40 @ 70051d40 ==== 
 * signature: int __cdecl FUN_70051d40(int param_1)
 * body: 70051d40-70051d82
 */

int __cdecl FUN_70051d40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x50)) {
    puVar3 = *(undefined4 **)(iVar1 + 0x58);
    for (bVar4 = false; (puVar3 != (undefined4 *)0x0 && (!bVar4)); bVar4 = !bVar4) {
      bVar4 = (puVar3[2] & 0x400) == 0;
      if (bVar4) {
        puVar3 = (undefined4 *)*puVar3;
      }
      else {
        iVar2 = iVar2 + 1;
      }
    }
  }
  return iVar2;
}


