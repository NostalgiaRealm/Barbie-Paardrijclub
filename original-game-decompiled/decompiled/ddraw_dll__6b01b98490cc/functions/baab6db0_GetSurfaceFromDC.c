
/* ==== GetSurfaceFromDC @ baab6db0 ==== 
 * signature: undefined4 __stdcall GetSurfaceFromDC(int param_1, int * param_2, undefined4 * param_3)
 * body: baab6db0-baab6e84
 */

undefined4 GetSurfaceFromDC(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
                    /* 0x16db0  13  GetSurfaceFromDC */
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8528;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(DAT_baadab68);
  local_8 = 0;
  *param_2 = 0;
  *param_3 = 0;
  piVar1 = DAT_baad9078;
  do {
    if (piVar1 == (int *)0x0) {
      local_8 = 0xffffffff;
      LeaveCriticalSection(DAT_baadab68);
      local_20 = 0x887600ff;
LAB_baab6ea4:
      *unaff_FS_OFFSET = local_14;
      return local_20;
    }
    if (*piVar1 == param_1) {
      iVar2 = FUN_baabb090(*(int *)(*(int *)(piVar1[1] + 4) + 0x10),piVar1[1],-0x45525890);
      *param_2 = iVar2;
      if (iVar2 == 0) {
        local_20 = 0x8007000e;
      }
      else {
        *param_3 = *(undefined4 *)(*(int *)(*(int *)piVar1[1] + 8) + 0x24);
        FUN_baabb6d0(*param_2);
        local_20 = 0;
      }
      LeaveCriticalSection(DAT_baadab68);
      goto LAB_baab6ea4;
    }
    piVar1 = (int *)piVar1[2];
  } while( true );
}


