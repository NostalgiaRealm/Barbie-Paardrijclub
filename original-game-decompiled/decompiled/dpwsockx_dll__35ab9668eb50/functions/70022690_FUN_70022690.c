
/* ==== FUN_70022690 @ 70022690 ==== 
 * signature: undefined4 __stdcall FUN_70022690(int * param_1)
 * body: 70022690-70022841
 */

undefined4 FUN_70022690(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  undefined4 *puVar8;
  int unaff_EDI;
  undefined4 *puVar9;
  undefined1 local_c [4];
  undefined4 local_8 [2];
  
  local_8[0] = 0xf4;
  iVar3 = (**(code **)(*(int *)param_1[4] + 0x30))((int *)param_1[4],local_c,local_8,1);
  if ((iVar3 < 0) || (unaff_EDI != 0xf4)) {
    return 0x80004005;
  }
  if (0xfffff < (uint)param_1[2]) {
    return 0x887700e6;
  }
  puVar1 = (uint *)*param_1;
  if ((puVar1 != (uint *)0x0) &&
     (((*puVar1 & 0xfff00000) == 0xfab00000 || ((*puVar1 & 0xfff00000) == 0xcab00000)))) {
    FUN_700214a0((uint *)param_1[1],param_1[2]);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    pvVar4 = (LPVOID)FUN_70024380(0x1c);
    if (pvVar4 == (LPVOID)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      return 0x8007000e;
    }
    puVar5 = (undefined4 *)FUN_70024380(param_1[2]);
    if (puVar5 != (undefined4 *)0x0) {
      uVar7 = param_1[2];
      puVar8 = (undefined4 *)param_1[1];
      puVar9 = puVar5;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      *(undefined4 **)((int)pvVar4 + 4) = puVar5;
      *(int *)((int)pvVar4 + 0x18) = param_1[2];
      *(uint *)((int)pvVar4 + 8) = puVar1[1];
      *(uint *)((int)pvVar4 + 0xc) = puVar1[2];
      *(uint *)((int)pvVar4 + 0x10) = puVar1[3];
      *(uint *)((int)pvVar4 + 0x14) = puVar1[4];
      piVar2 = *(int **)(unaff_EBP + 0x28);
      if (piVar2 == (int *)0x0) {
        *(LPVOID *)(unaff_EBP + 0x28) = pvVar4;
      }
      else {
        iVar3 = *piVar2;
        while (iVar3 != 0) {
          piVar2 = (int *)*piVar2;
          iVar3 = *piVar2;
        }
        *piVar2 = (int)pvVar4;
      }
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        FUN_70022630((LPVOID)param_1[4],unaff_EBP);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      SetEvent(*(HANDLE *)(unaff_EBP + 0x2c));
      return 0;
    }
    FUN_700243a0(pvVar4);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    return 0x8007000e;
  }
  return 0x80004005;
}


