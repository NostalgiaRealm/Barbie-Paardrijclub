
/* ==== FUN_10002150 @ 10002150 ==== 
 * signature: undefined4 __stdcall FUN_10002150(void * param_1, int * param_2, LPCSTR param_3, LPCSTR param_4, undefined4 * param_5, int param_6)
 * body: 10002150-10002541
 */

/* WARNING: Removing unreachable block (ram,0x1000248e) */

undefined4
FUN_10002150(void *param_1,int *param_2,LPCSTR param_3,LPCSTR param_4,undefined4 *param_5,
            int param_6)

{
  HANDLE hHandle;
  undefined4 uVar1;
  HANDLE hObject;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int *piVar7;
  int *piVar8;
  int local_d4;
  int local_d0 [3];
  CHAR local_c4 [52];
  CHAR local_90 [20];
  undefined4 local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  int local_6c [22];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)((int)param_1 + 4) == 0) && (*(int *)((int)param_1 + 8) != 1)) {
    uVar1 = 0x887700aa;
  }
  else if ((*(int *)((int)param_1 + 0x28) == 0) && (param_6 == 1)) {
    uVar1 = 0x8877003c;
  }
  else {
    if (*(uint *)((int)param_1 + 0x7060) < *(uint *)((int)param_1 + 0x705c)) {
      if (*(int *)((int)param_1 + 0x7040) != -1) {
        return 0x80004005;
      }
      if (*(int *)((int)param_1 + 0x7128) != 0) {
        return 0x80004005;
      }
      hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      if (hObject == (HANDLE)0x0) {
        return 0x80004005;
      }
      FUN_100015f0((int)param_1);
      uVar2 = FUN_10001fe0((int)param_1);
      if (uVar2 == 0xffffffff) {
        FUN_10001600((int)param_1);
        return 0x80004005;
      }
      local_7c = *(undefined4 *)((int)param_1 + 0x7060);
      local_d0[1] = param_6;
      local_d0[0] = 3;
      local_d0[2] = 0;
      lstrcpyA(local_90,param_3);
      lstrcpyA(local_c4,param_4);
      local_70 = FUN_10001120((int)param_1);
      local_78 = 0x484b;
      local_74 = 0;
      local_72 = 0;
      local_6e = 0x6c;
      local_76 = *(undefined2 *)((int)param_1 + 0x718e);
      local_4 = *(undefined4 *)((int)param_1 + 0x71e8);
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      if (*(int *)((int)param_1 + 8) != 0) {
        if (param_6 == 0) {
          puVar3 = LocalAlloc(0,0x400);
          *(undefined4 **)((int)param_1 + uVar2 * 0x70 + 0x9c) = puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            FUN_10001600((int)param_1);
            return 0x8007000e;
          }
          for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
        }
        *(int *)((int)param_1 + 0x7060) = *(int *)((int)param_1 + 0x7060) + 1;
        iVar4 = uVar2 * 0x70;
        *(undefined4 *)(iVar4 + 0x40 + (int)param_1) = *(undefined4 *)((int)param_1 + 0x24);
        *(int *)((int)param_1 + 0x24) = *(int *)((int)param_1 + 0x24) + 1;
        lstrcpyA((LPSTR)(iVar4 + 0x44 + (int)param_1),param_3);
        lstrcpyA((LPSTR)((int)param_1 + iVar4 + 0x58),param_4);
        *(undefined4 *)((int)param_1 + iVar4 + 0x94) = 1;
        *(int *)((int)param_1 + iVar4 + 0x90) = param_6;
        *(HANDLE *)((int)param_1 + iVar4 + 0x8c) = hObject;
        *(undefined4 *)((int)param_1 + iVar4 + 0x98) = 1;
        *(undefined4 *)((int)param_1 + iVar4 + 0xa0) = 0;
        *(undefined4 *)((int)param_1 + iVar4 + 0xa4) = 0;
        *(undefined4 *)((int)param_1 + iVar4 + 0xa8) = 0;
        *(undefined4 *)((int)param_1 + iVar4 + 0xac) = 0;
        local_d0[2] = *(undefined4 *)((int)param_1 + iVar4 + 0x40);
        local_7c = *(undefined4 *)((int)param_1 + 0x7060);
        FUN_10002020(param_1,uVar2,local_d0,0x58);
        piVar7 = local_d0;
        piVar8 = local_6c;
        for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_10002090(param_1,&local_78);
        iVar5 = *(int *)((int)param_1 + iVar4 + 0x40);
        *param_2 = iVar5;
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)((int)param_1 + iVar4 + 0x8c);
        }
        FUN_10005430(iVar5,*(undefined4 *)((int)param_1 + iVar4 + 0x8c));
        FUN_10001600((int)param_1);
        return 0;
      }
      FUN_10001600((int)param_1);
      local_d4 = 0;
      *(HANDLE *)((int)param_1 + 0x7128) = hObject;
      puVar6 = &local_78;
      do {
        piVar7 = local_d0;
        piVar8 = (int *)(puVar6 + 6);
        for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_10002120(param_1,puVar6);
        hHandle = *(HANDLE *)((int)param_1 + 0x7128);
        WaitForSingleObject(hHandle,0x5dc);
        if (*(int *)((int)param_1 + 0x7040) != -1) {
          uVar1 = *(undefined4 *)((int)param_1 + 0x7128);
          iVar4 = *(int *)((int)param_1 + 0x7040) * 0x70;
          FUN_10005430(*(int *)(iVar4 + 0x40 + (int)param_1),uVar1);
          *(undefined4 *)((int)param_1 + iVar4 + 0x8c) = uVar1;
          if (param_5 != (undefined4 *)0x0) {
            *param_5 = *(undefined4 *)(*(int *)((int)param_1 + 0x7040) * 0x70 + 0x8c + (int)param_1)
            ;
          }
          *(undefined4 *)((int)param_1 + 0x7128) = 0;
          iVar4 = *(int *)(*(int *)((int)param_1 + 0x7040) * 0x70 + 0x40 + (int)param_1);
          *(undefined4 *)((int)param_1 + 0x7040) = 0xffffffff;
          *param_2 = iVar4;
          return 0;
        }
        ResetEvent(hHandle);
        local_d4 = local_d4 + 1;
        puVar6 = (undefined2 *)0x0;
      } while (local_d4 == 0);
      *(undefined4 *)((int)param_1 + 0x7128) = 0;
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
      }
    }
    uVar1 = 0x88770028;
  }
  return uVar1;
}


