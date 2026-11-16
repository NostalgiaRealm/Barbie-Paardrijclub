
/* ==== FUN_70058f50 @ 70058f50 ==== 
 * signature: int __cdecl FUN_70058f50(int param_1)
 * body: 70058f50-700591a0
 */

int __cdecl FUN_70058f50(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  DWORD local_4;
  
  if (*(int *)(param_1 + 0x9c) == 6) {
    return 0;
  }
  iVar2 = FUN_70050370(param_1,1);
  local_4 = iVar2 * 5;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  do {
    iVar2 = DAT_70067ccc;
    switch(*(undefined4 *)(param_1 + 0x9c)) {
    case 0:
      DAT_70067cf8 = 1;
      iVar2 = FUN_70058070(param_1,0,0);
      if (iVar2 < 0) {
        DAT_70067ccc = 0;
        DAT_70067cd0 = 0;
        DAT_70067cf8 = 0;
        return iVar2;
      }
      break;
    case 1:
      DAT_70067cf8 = 1;
      iVar3 = FUN_70058070(param_1,DAT_70067ccc,0);
      if (iVar3 < 0) {
        DAT_70067cf8 = 0;
        goto LAB_7005916d;
      }
      SetEvent(DAT_70067d0c);
      break;
    case 2:
      iVar3 = FUN_700594e0(param_1,*(undefined4 *)(param_1 + 0xa4));
      if (iVar3 < 0) goto LAB_7005916d;
      iVar2 = FUN_70059b70(param_1,*(int *)(iVar2 + 0xc) + iVar2,*(undefined4 *)(iVar2 + 8),&local_8
                          );
      if (iVar2 < 0) goto LAB_70059168;
      SetEvent(DAT_70067d0c);
      *(int *)(param_1 + 0xb0) = local_8;
      DAT_70067cf8 = 1;
      iVar2 = FUN_700595e0(param_1,local_8);
      if (iVar2 < 0) {
        DAT_70067ccc = 0;
        DAT_70067cd0 = 0;
        DAT_70067cf8 = 0;
        return -0x7788f830;
      }
      break;
    case 3:
      *(undefined4 *)(param_1 + 0x9c) = 0;
      DAT_70067ccc = 0;
      DAT_70067cd0 = 0;
      return -0x7788f7e0;
    case 4:
      if (8 < DAT_70067cd0) {
        piVar1 = (int *)(DAT_70067ccc + 8);
        DAT_70067ccc = 0;
        DAT_70067cd0 = 0;
        return *piVar1;
      }
      DAT_70067ccc = 0;
      DAT_70067cd0 = 0;
      return -0x7788f830;
    case 5:
      iVar2 = FUN_70059980(param_1,DAT_70067ccc);
      if (-1 < iVar2) {
        SetEvent(DAT_70067d0c);
        *(undefined4 *)(param_1 + 0x9c) = 6;
        DAT_70067ccc = 0;
        DAT_70067cd0 = 0;
        return 0;
      }
LAB_70059168:
      iVar3 = -0x7788f830;
LAB_7005916d:
      SetEvent(DAT_70067d0c);
      DAT_70067ccc = 0;
      DAT_70067cd0 = 0;
      return iVar3;
    default:
      DAT_70067ccc = 0;
      DAT_70067cd0 = 0;
      return -0x7788f830;
    }
    if (DAT_70067cf8 != 0) {
      LeaveCriticalSection(DAT_70067d18);
      WaitForSingleObject(DAT_70067d28,local_4);
      EnterCriticalSection(DAT_70067d18);
      if (DAT_70067cf8 != 0) {
        DAT_70067ccc = 0;
        DAT_70067cd0 = 0;
        DAT_70067cf8 = 0;
        return -0x7788ff10;
      }
      ResetEvent(DAT_70067d28);
      iVar2 = *(int *)(param_1 + 0x9c);
      if (((iVar2 != 1) && (iVar2 != 5)) && (iVar2 != 2)) {
        SetEvent(DAT_70067d0c);
      }
    }
  } while( true );
}


