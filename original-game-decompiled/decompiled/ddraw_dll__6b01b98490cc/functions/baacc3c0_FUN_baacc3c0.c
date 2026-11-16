
/* ==== FUN_baacc3c0 @ baacc3c0 ==== 
 * signature: int __cdecl FUN_baacc3c0(int param_1)
 * body: baacc3c0-baacc685
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_baacc3c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *puVar4;
  longlong lVar5;
  int local_8;
  uint *local_4;
  
  puVar1 = (undefined4 *)FUN_baac8b60(0x280);
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = 0x50;
  puVar3 = puVar1;
  DAT_baad9d24 = puVar1;
  do {
    *puVar3 = FUN_baacc3b0;
    iVar2 = iVar2 + -1;
    puVar3[1] = 0x80004001;
    puVar3 = puVar3 + 2;
  } while (iVar2 != 0);
  iVar2 = FUN_baad0530(&local_4,&local_8);
  if (-1 < iVar2) {
    FUN_baacc370((int)puVar1,local_4,local_8);
    if (param_1 == 0) {
      lVar5 = FUN_baaccff0(&local_4,extraout_EDX,&local_4,&local_8);
      iVar2 = (int)lVar5;
      if (iVar2 < 0) goto LAB_baacc654;
      FUN_baacc370((int)puVar1,local_4,local_8);
    }
    puVar3 = puVar1 + 0x20;
    iVar2 = FUN_baacf120(&local_4,&local_8);
    if (-1 < iVar2) {
      FUN_baacc370((int)puVar3,local_4,local_8);
      if (param_1 == 0) {
        lVar5 = FUN_baacd030(&local_4,extraout_EDX_00,&local_4,&local_8);
        iVar2 = (int)lVar5;
        if (iVar2 < 0) goto LAB_baacc654;
        FUN_baacc370((int)puVar3,local_4,local_8);
      }
      iVar2 = FUN_baacf140(&local_4,&local_8);
      if (-1 < iVar2) {
        FUN_baacc370((int)puVar3,local_4,local_8);
        puVar4 = puVar1 + 0x40;
        _DAT_baad9d28 = puVar3;
        iVar2 = FUN_baacf120(&local_4,&local_8);
        if (-1 < iVar2) {
          FUN_baacc370((int)puVar4,local_4,local_8);
          if (param_1 == 0) {
            lVar5 = FUN_baacd030(&local_4,extraout_EDX_01,&local_4,&local_8);
            iVar2 = (int)lVar5;
            if (iVar2 < 0) goto LAB_baacc654;
            FUN_baacc370((int)puVar4,local_4,local_8);
          }
          iVar2 = FUN_baacdca0(&local_4,&local_8);
          if (-1 < iVar2) {
            FUN_baacc370((int)puVar4,local_4,local_8);
            DAT_baad9d2c = puVar4;
            iVar2 = FUN_baacdc80(&local_4,&local_8);
            if (-1 < iVar2) {
              FUN_baacc370((int)(puVar1 + 0x60),local_4,local_8);
              puVar3 = puVar1 + 0x80;
              DAT_baad9d30 = puVar1 + 0x60;
              iVar2 = FUN_baacdc60(&local_4,&local_8);
              if (-1 < iVar2) {
                FUN_baacc370((int)puVar3,local_4,local_8);
                DAT_baad9d34 = puVar3;
                if (param_1 == 0) {
                  lVar5 = FUN_baacd070(&local_4,extraout_EDX_02,&local_4,&local_8);
                  iVar2 = (int)lVar5;
                  if (iVar2 < 0) goto LAB_baacc654;
                  FUN_baacc370((int)puVar3,local_4,local_8);
                }
                return 0;
              }
            }
          }
        }
      }
    }
  }
LAB_baacc654:
  FUN_baac8b80(DAT_baad9d24);
  DAT_baad9d24 = (undefined4 *)0x0;
  _DAT_baad9d28 = (undefined4 *)0x0;
  DAT_baad9d2c = (undefined4 *)0x0;
  DAT_baad9d30 = (undefined4 *)0x0;
  DAT_baad9d34 = (undefined4 *)0x0;
  return iVar2;
}


