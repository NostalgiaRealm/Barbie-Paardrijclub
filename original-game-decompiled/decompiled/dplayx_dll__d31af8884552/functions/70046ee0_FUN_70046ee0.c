
/* ==== FUN_70046ee0 @ 70046ee0 ==== 
 * signature: uint __stdcall FUN_70046ee0(int param_1, uint param_2, uint param_3, uint param_4, int * param_5)
 * body: 70046ee0-70046f05
 */

uint FUN_70046ee0(int param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int iStack_30;
  int iStack_2c;
  short *psStack_28;
  uint uStack_24;
  short *psStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_700660e0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc4;
  psStack_20 = (short *)0x0;
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  if (param_5 != (int *)0x0) {
    BVar1 = IsBadReadPtr(param_5,0xc);
    if ((BVar1 == 0) && (*param_5 == 0xc)) {
      psStack_20 = (short *)param_5[2];
      if (psStack_20 != (short *)0x0) {
        iVar2 = FUN_700448b0(psStack_20);
        BVar1 = IsBadReadPtr(psStack_20,iVar2 * 2);
        if (BVar1 == 0) {
          uStack_8 = 0xffffffff;
          uStack_24 = FUN_70045430(&psStack_20,(LPCSTR)param_5[2]);
          if (-1 < (int)uStack_24) {
            iStack_30 = *param_5;
            iStack_2c = param_5[1];
            psStack_28 = psStack_20;
            LeaveCriticalSection(DAT_70067d18);
            uStack_24 = FUN_7004ed50(param_1,param_2,param_3,param_4,&iStack_30);
            EnterCriticalSection(DAT_70067d18);
            if (psStack_20 != (short *)0x0) {
              FUN_70057c00(psStack_20);
            }
          }
          goto LAB_70047000;
        }
      }
    }
  }
  uStack_24 = 0x80070057;
  uStack_8 = 0xffffffff;
LAB_70047000:
  LeaveCriticalSection(DAT_70067d18);
  *unaff_FS_OFFSET = uStack_14;
  return uStack_24;
}


