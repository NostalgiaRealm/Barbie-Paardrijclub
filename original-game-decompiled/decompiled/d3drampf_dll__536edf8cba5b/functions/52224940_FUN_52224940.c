
/* ==== FUN_52224940 @ 52224940 ==== 
 * signature: int __cdecl FUN_52224940(undefined4 param_1, int * param_2, int * param_3)
 * body: 52224940-52224aef
 */

int __cdecl FUN_52224940(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *unaff_ESI;
  int *piVar4;
  int *piVar5;
  int **ppiVar6;
  int *piVar7;
  undefined1 auStack_410 [4];
  undefined1 auStack_40c [4];
  int *local_408;
  int local_404;
  
  iVar2 = FUN_52222320();
  if ((iVar2 == 0) && (iVar2 = FUN_52222320(), iVar2 == 0)) {
    piVar3 = (int *)*param_2;
    piVar4 = (int *)*param_3;
    if (piVar4[0x11] != piVar3[0x11]) {
      return -0x7ff8ffa9;
    }
    local_404 = 0;
    piVar4[0x13] = piVar4[0x13] + 1;
    local_408 = piVar3;
    if (0 < piVar3[0x11]) {
      do {
        piVar5 = *(int **)(*piVar3 + 0x30);
        piVar1 = *(int **)(*piVar4 + 0x30);
        do {
          iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,0,0,piVar5,0,0);
        } while (iVar2 == -0x7789fde4);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = (**(code **)(*piVar5 + 0x50))(piVar5,auStack_410);
        if (iVar2 == 0) {
          piVar7 = piVar1;
          iVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,auStack_40c);
          if (iVar2 != 0) {
            (**(code **)(*unaff_ESI + 8))(unaff_ESI);
            (**(code **)(*piVar5 + 8))(piVar5);
            (**(code **)(*piVar1 + 8))(piVar1);
            return -0x7789fdc4;
          }
          ppiVar6 = &local_408;
          iVar2 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,0,0,0x100);
          if (iVar2 != 0) {
            (*(code *)(*ppiVar6)[2])(ppiVar6);
            (*(code *)(*ppiVar6)[2])(ppiVar6);
            return iVar2;
          }
          piVar5 = (int *)&stack0xfffffbe4;
          iVar2 = (**(code **)(*piVar7 + 0x18))(piVar7,0,0,0x100);
          if (iVar2 != 0) {
            (**(code **)(*piVar5 + 8))(piVar5);
            (**(code **)(*piVar5 + 8))(piVar5);
            return iVar2;
          }
          (**(code **)(*piVar5 + 8))();
          (**(code **)(*piVar5 + 8))(piVar5);
        }
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
        local_404 = local_404 + 1;
      } while (local_404 < local_408[0x11]);
    }
    iVar2 = 0;
  }
  return iVar2;
}


