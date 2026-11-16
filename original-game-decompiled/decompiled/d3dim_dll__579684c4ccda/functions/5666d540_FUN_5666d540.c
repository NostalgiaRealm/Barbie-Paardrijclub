
/* ==== FUN_5666d540 @ 5666d540 ==== 
 * signature: int __stdcall FUN_5666d540(int * param_1)
 * body: 5666d540-5666d618
 */

int FUN_5666d540(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680790;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      if (param_1[0x17] != 0) {
        (**(code **)(*param_1 + 0x14))(param_1);
      }
      *param_1 = 0;
      if (param_1[4] != 0) {
        *(int *)(param_1[4] + 0xc) = param_1[3];
      }
      *(int *)param_1[3] = param_1[4];
      param_1[4] = 0;
      param_1[3] = 0;
      if (param_1[0x18] != 0) {
        (**(code **)(*(int *)(param_1[2] + 0x54c) + 0x23c))
                  (*(undefined4 *)(*(int *)(param_1[2] + 0x54c) + 0x240),0x47,param_1[0x18],0);
      }
      FUN_5666d3a0((int)param_1);
    }
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


