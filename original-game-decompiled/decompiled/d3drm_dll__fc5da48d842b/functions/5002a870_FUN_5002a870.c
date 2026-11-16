
/* ==== FUN_5002a870 @ 5002a870 ==== 
 * signature: int __cdecl FUN_5002a870(int param_1)
 * body: 5002a870-5002a8e7
 */

int __cdecl FUN_5002a870(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x484) == 0) {
    return -0x7789fdb8;
  }
  if (*(int *)(param_1 + 0x47c) != 0) {
    iVar4 = *(int *)(param_1 + 8) + -1;
    if (-1 < iVar4) {
      piVar5 = (int *)(param_1 + 0x488 + iVar4 * 4);
      do {
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar1 + 0x80))(piVar1,0);
          if (iVar2 != 0) {
            iVar3 = iVar2;
          }
          (**(code **)(*(int *)*piVar5 + 8))((int *)*piVar5);
        }
        piVar5 = piVar5 + -1;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    puVar6 = (undefined4 *)(param_1 + 0x488);
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x484) = 0;
  return iVar3;
}


