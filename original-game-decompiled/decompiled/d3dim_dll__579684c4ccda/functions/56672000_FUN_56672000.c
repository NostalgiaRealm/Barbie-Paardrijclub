
/* ==== FUN_56672000 @ 56672000 ==== 
 * signature: undefined4 __stdcall FUN_56672000(int param_1, int param_2, int param_3)
 * body: 56672000-56672197
 */

undefined4 FUN_56672000(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680ba0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_20 = 0;
  iVar1 = *(int *)(param_1 + 0x96a);
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
    break;
  case 0x11:
    if ((param_3 < 1) || (6 < param_3)) goto switchD_5667204b_caseD_32;
    break;
  default:
switchD_5667204b_caseD_32:
    local_20 = 0x80070057;
    goto LAB_566721b9;
  }
  EnterCriticalSection(DAT_56687464);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      if (*(short *)(param_1 + 0x568) == 0x80) {
        iVar2 = (**(code **)(param_1 + 0x976))(iVar1);
        if ((iVar2 == 0) && (iVar2 = (**(code **)(*(int *)(iVar1 + 0x20) + 8))(iVar1), iVar2 == 0))
        {
          iVar2 = (**(code **)(param_1 + 0x97e))
                            (iVar1,param_1 + 0x56a,*(undefined2 *)(param_1 + 0x568));
          if (iVar2 != 0) {
            local_20 = 0x80070057;
          }
          (**(code **)(*(int *)(iVar1 + 0x20) + 0xc))(iVar1);
        }
        else {
          local_20 = 0x80070057;
        }
        (**(code **)(param_1 + 0x97a))(iVar1);
        *(undefined2 *)(param_1 + 0x568) = 0;
      }
      *(int *)(param_1 + 0x56a + (uint)*(ushort *)(param_1 + 0x568) * 8) = param_2;
      *(int *)(param_1 + 0x56e + (uint)*(ushort *)(param_1 + 0x568) * 8) = param_3;
      *(short *)(param_1 + 0x568) = *(short *)(param_1 + 0x568) + 1;
      if ((param_3 == 0) && (param_2 == 1)) {
        *(undefined4 *)(iVar1 + 0x340) = 0;
      }
      *(int *)(*(int *)(param_1 + 0x96a) + 0x1bc + param_2 * 4) = param_3;
      LeaveCriticalSection(DAT_56687464);
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      local_20 = 0x88760302;
    }
  }
LAB_566721b9:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


