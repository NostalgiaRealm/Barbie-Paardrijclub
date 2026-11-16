
/* ==== FUN_56672400 @ 56672400 ==== 
 * signature: uint __stdcall FUN_56672400(undefined4 param_1, char * param_2, int * param_3, int * param_4)
 * body: 56672400-5667251b
 */

uint FUN_56672400(undefined4 param_1,char *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680bd0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  if (param_4 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = *(int *)(*(int *)(*(int *)param_3[1] + 8) + 0x3c);
    local_8 = 0xffffffff;
    EnterCriticalSection(DAT_56687464);
    uVar2 = Direct3DCreateDevice(param_2,iVar1,param_3,param_4);
    if (uVar2 == 0) {
      iVar1 = *(int *)(*param_4 + 4);
      *(undefined4 *)(iVar1 + 0x390) = 0x93281501;
      *(undefined4 *)(iVar1 + 0x394) = 0x11d08cf8;
      *(undefined4 *)(iVar1 + 0x398) = 0xa000ab89;
      *(undefined4 *)(iVar1 + 0x39c) = 0x294105c9;
      uVar2 = (*(code *)**(undefined4 **)*param_4)((undefined4 *)*param_4,&DAT_56680920,param_4);
      iVar1 = *(int *)*param_4;
      if (uVar2 == 0) {
        (**(code **)(iVar1 + 8))((int *)*param_4);
        (**(code **)(*param_3 + 4))(param_3);
        local_24 = 0x20000;
        (**(code **)(*param_3 + 0x30))(param_3,&local_24,local_20);
        (**(code **)(*param_3 + 0x50))(param_3,local_20);
        LeaveCriticalSection(DAT_56687464);
      }
      else {
        (**(code **)(iVar1 + 8))();
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


