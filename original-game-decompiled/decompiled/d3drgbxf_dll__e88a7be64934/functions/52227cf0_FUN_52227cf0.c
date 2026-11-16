
/* ==== FUN_52227cf0 @ 52227cf0 ==== 
 * signature: undefined __cdecl FUN_52227cf0(int param_1)
 * body: 52227cf0-52227d4f
 */

void __cdecl FUN_52227cf0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (((param_1 != 0) && (piVar2 = *(int **)(param_1 + 4), piVar2 != (int *)0x0)) &&
     (puVar3 = (undefined4 *)*piVar2, puVar3 != (undefined4 *)0x0)) {
    uVar4 = 0;
    if (piVar2[1] != 0) {
      do {
        puVar1 = (undefined4 *)(piVar2[2] + iVar5);
        iVar5 = iVar5 + 4;
        uVar4 = uVar4 + 1;
        (*(code *)puVar3[2])(*puVar3,*puVar1);
      } while (uVar4 < (uint)piVar2[1]);
    }
    (*RLDDIFree)(piVar2[2]);
    (*RLDDIFree)(piVar2);
    (*RLDDIFree)(unaff_EBX);
  }
  return;
}


