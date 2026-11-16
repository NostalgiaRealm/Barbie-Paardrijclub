
/* ==== FUN_00403f40 @ 00403f40 ==== 
 * signature: uint __fastcall FUN_00403f40(void * param_1)
 * body: 00403f40-00403fce
 */

uint __fastcall FUN_00403f40(void *param_1)

{
  int *piVar1;
  HANDLE pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  *(undefined1 *)((int)param_1 + 0x28) = 1;
  pvVar2 = FUN_00403c60(param_1,(LPVOID)0x0);
  uVar4 = 0;
  if (pvVar2 == (HANDLE)0x0) {
LAB_00403f5a:
    *(undefined1 *)((int)param_1 + 0x28) = 0;
    return uVar4 & 0xffffff00;
  }
  iVar7 = *(int *)((int)param_1 + 0x34);
  iVar6 = 0;
  iVar5 = 0;
  if (0 < iVar7) {
    do {
      iVar7 = 0;
      if (0 < *(int *)((int)param_1 + 0x30)) {
        do {
          piVar1 = *(int **)(*(int *)((int)param_1 + 0x38) + iVar6 * 4);
          iVar3 = (**(code **)(*piVar1 + 0x6c))(piVar1);
          if (iVar3 == 0) {
            uVar4 = FUN_004011c0(*(HDC *)(*(int *)((int)param_1 + 0x38) + iVar6 * 4),pvVar2,
                                 *(int *)((int)param_1 + 0x10) * iVar7,
                                 *(int *)((int)param_1 + 0x14) * iVar5,*(int *)((int)param_1 + 0x10)
                                );
            if (uVar4 != 0) goto LAB_00403f5a;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar7 < *(int *)((int)param_1 + 0x30));
      }
      iVar7 = *(int *)((int)param_1 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar7);
  }
  *(undefined1 *)((int)param_1 + 0x28) = 0;
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}


