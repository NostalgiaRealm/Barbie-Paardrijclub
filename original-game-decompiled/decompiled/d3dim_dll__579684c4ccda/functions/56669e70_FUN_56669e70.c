
/* ==== FUN_56669e70 @ 56669e70 ==== 
 * signature: int __stdcall FUN_56669e70(int param_1, int param_2, int * param_3)
 * body: 56669e70-56669fbd
 */

int FUN_56669e70(int param_1,int param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680508;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    local_20 = FUN_5666a0a0(param_1,param_2);
    if (local_20 == 0) {
      iVar1 = (**(code **)(*(int *)(param_2 + 0x54c) + 500))
                        (*(undefined4 *)(*(int *)(param_2 + 0x54c) + 0x1f8),0x3e,&local_20,
                         param_1 + 0x20);
      if (iVar1 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_56669fdf;
      }
      iVar1 = FUN_5666a000(param_1,param_2,local_20);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(param_2 + 0x54c) + 0x1fc))
                  (*(undefined4 *)(*(int *)(param_2 + 0x54c) + 0x200),0x3f,local_20,0);
        LeaveCriticalSection(DAT_56687464);
        goto LAB_56669fdf;
      }
    }
    *param_3 = local_20;
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
LAB_56669fdf:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


