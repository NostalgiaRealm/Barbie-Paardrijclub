
/* ==== FUN_baab5800 @ baab5800 ==== 
 * signature: int __stdcall FUN_baab5800(int param_1, int * param_2)
 * body: baab5800-baab5907
 */

int FUN_baab5800(int param_1,int *param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad84a8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1[8] & 0x80800000U) == 0) {
    if ((piVar1[7] & 0x10000000U) == 0) {
      if (((piVar1[7] & 0x80U) == 0) || ((piVar1[8] & 0x40000U) != 0)) {
        *param_2 = 0;
        local_8 = 0xffffffff;
        if (((piVar1[8] & 0x40000U) == 0) || (piVar1[0x11] == 0)) {
          iVar2 = FUN_baab5940(piVar1,param_2);
          LeaveCriticalSection(DAT_baadab68);
        }
        else {
          *param_2 = piVar1[0x11];
          LeaveCriticalSection(DAT_baadab68);
          iVar2 = 0;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar2 = -0x7789fd94;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar2 = -0x7789fe3e;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7789fdb0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


