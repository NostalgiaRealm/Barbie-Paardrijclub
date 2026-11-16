
/* ==== FUN_56665050 @ 56665050 ==== 
 * signature: undefined4 __stdcall FUN_56665050(int param_1, uint * param_2, undefined4 * param_3)
 * body: 56665050-56665195
 */

undefined4 FUN_56665050(int param_1,uint *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_48 [4];
  undefined4 *local_44;
  uint local_40;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801c8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffac;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else {
      local_8 = 0xffffffff;
      local_44 = (undefined4 *)0x0;
      (**(code **)(*(int *)(iVar4 + 0x54c) + 0xe4))
                (*(undefined4 *)(*(int *)(iVar4 + 0x54c) + 0xe8),0x1c,0,local_48);
      if (((param_2 != (uint *)0x0) && (param_3 != (undefined4 *)0x0)) && (local_40 <= *param_2)) {
        uVar3 = local_40 * 0xc;
        iVar2 = FUN_5666d310((int *)&local_20,uVar3);
        if (iVar2 != 0) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x8007000e;
          goto LAB_566651b7;
        }
        local_44 = local_20;
        (**(code **)(*(int *)(iVar4 + 0x54c) + 0xe4))
                  (*(undefined4 *)(*(int *)(iVar4 + 0x54c) + 0xe8),0x1c,0,local_48);
        puVar5 = local_20;
        for (uVar3 = uVar3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *param_3 = *puVar5;
          puVar5 = puVar5 + 1;
          param_3 = param_3 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)param_3 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          param_3 = (undefined4 *)((int)param_3 + 1);
        }
        FUN_5666d3a0((int)local_20);
      }
      *param_2 = local_40;
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
  }
LAB_566651b7:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


