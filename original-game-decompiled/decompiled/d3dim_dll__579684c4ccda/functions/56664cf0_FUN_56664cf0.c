
/* ==== FUN_56664cf0 @ 56664cf0 ==== 
 * signature: undefined4 __stdcall FUN_56664cf0(int param_1, uint * param_2, uint * param_3)
 * body: 56664cf0-56664df9
 */

undefined4 FUN_56664cf0(int param_1,uint *param_2,uint *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (uint *)0x0) || ((uVar3 = *param_2, uVar3 != 0xcc && (uVar3 != 0xac)))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else if ((param_3 == (uint *)0x0) || ((*param_3 != 0xcc && (*param_3 != 0xac)))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    puVar4 = (uint *)(param_1 + 0x3b4);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_2 = *puVar4;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)param_2 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
    uVar3 = *param_3;
    puVar4 = (uint *)(param_1 + 0x480);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)param_3 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      param_3 = (uint *)((int)param_3 + 1);
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


