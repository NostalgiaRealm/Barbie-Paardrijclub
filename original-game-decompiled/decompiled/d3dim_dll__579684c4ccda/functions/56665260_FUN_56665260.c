
/* ==== FUN_56665260 @ 56665260 ==== 
 * signature: undefined4 __stdcall FUN_56665260(int param_1, FARPROC param_2, undefined4 param_3)
 * body: 56665260-566653b2
 */

undefined4 FUN_56665260(int param_1,FARPROC param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_28;
  undefined4 *local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801e8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    BVar2 = IsBadCodePtr(param_2);
    if (BVar2 == 0) {
      local_8 = 0xffffffff;
      local_20 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x18c))
                           (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 400),0x31,&local_28,0);
      if (local_20 == 0) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x887602d0;
      }
      else {
        uVar5 = local_20 * 0x1b;
        iVar3 = FUN_5666d310((int *)&local_24,local_20 * 0x6c);
        if (iVar3 == 0) {
          puVar6 = local_24;
          for (uVar5 = uVar5 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = *local_28;
            local_28 = local_28 + 1;
            puVar6 = puVar6 + 1;
          }
          for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined1 *)puVar6 = *(undefined1 *)local_28;
            local_28 = (undefined4 *)((int)local_28 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          iVar3 = 1;
          iVar7 = 0;
          uVar5 = 0;
          if (local_20 != 0) {
            do {
              if (iVar3 != 1) break;
              puVar4 = (undefined1 *)((int)local_24 + iVar7);
              uVar5 = uVar5 + 1;
              iVar7 = iVar7 + 0x6c;
              iVar3 = (*param_2)(puVar4,param_3);
            } while (uVar5 < local_20);
          }
          FUN_5666d3a0((int)local_24);
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0;
        }
        else {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x8007000e;
        }
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


