
/* ==== FUN_56672730 @ 56672730 ==== 
 * signature: undefined4 __stdcall FUN_56672730(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 56672730-5667284e
 */

undefined4 FUN_56672730(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680be0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(*(int *)(param_1 + 0x54c) + 0xa8);
    if (*(int *)(param_1 + 0x996) == 0) {
      switch(param_2) {
      case 1:
        uVar2 = *(undefined4 *)(iVar1 + 0x98);
        break;
      case 2:
        uVar2 = *(undefined4 *)(iVar1 + 0xa0);
        break;
      case 3:
        uVar2 = *(undefined4 *)(iVar1 + 0x9c);
        break;
      case 4:
        uVar2 = *(undefined4 *)(iVar1 + 0x88);
        break;
      case 5:
        uVar2 = *(undefined4 *)(iVar1 + 0x8c);
        break;
      case 6:
        uVar2 = *(undefined4 *)(iVar1 + 0x90);
        break;
      case 7:
        uVar2 = *(undefined4 *)(iVar1 + 0x94);
        break;
      default:
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x80070057;
        goto LAB_56672871;
      }
      *param_3 = uVar2;
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x88760302;
    }
  }
LAB_56672871:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


