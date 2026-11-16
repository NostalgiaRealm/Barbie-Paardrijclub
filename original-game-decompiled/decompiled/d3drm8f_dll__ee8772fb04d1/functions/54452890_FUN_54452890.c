
/* ==== FUN_54452890 @ 54452890 ==== 
 * signature: undefined __cdecl FUN_54452890(int param_1, void * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 54452890-54452b0e
 */

void __cdecl
FUN_54452890(int param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  longlong lVar15;
  int local_30;
  int iStack_24;
  int iStack_20;
  int iStack_14;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  iVar2 = *(int *)(param_1 + 200);
  iVar6 = param_7 - param_5;
  local_30 = param_8 - param_6;
  iVar3 = *(int *)(param_1 + 0x348);
  iVar7 = (**(code **)(*(int *)(param_1 + 8) + 0x204))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x208),0x40,param_2,&local_c);
  if (iVar7 == 0) {
    piVar4 = (int *)**(int **)(local_c + 0x48);
    iVar8 = FUN_54446dd0(piVar4[0x12],param_2);
    iVar7 = *piVar4;
    if (((0 < iVar6) && (0 < local_30)) && (iVar9 = RLDDIPixmapLock(iVar2), iVar9 == 0)) {
      iVar9 = RLDDIPixmapLock(iVar7);
      if (iVar9 != 0) {
        RLDDIPixmapUnlock(iVar2);
        return;
      }
      iVar9 = *(int *)(iVar7 + 0x2c);
      iVar5 = *(int *)(iVar7 + 0xc);
      iVar10 = *(int *)(iVar2 + 8) * param_9;
      puVar13 = (undefined1 *)
                (param_10 * *(int *)(iVar2 + 0xc) + ((int)(iVar10 + (iVar10 >> 0x1f & 7U)) >> 3) +
                *(int *)(iVar2 + 0x2c));
      iVar10 = *(int *)(iVar2 + 0xc) - iVar6;
      if ((param_3 == 0x3f800000) && (param_4 == 0x3f800000)) {
        pbVar12 = (byte *)(iVar9 + param_6 * iVar5 + param_5);
        iVar9 = iVar6;
        do {
          do {
            bVar1 = *pbVar12;
            pbVar12 = pbVar12 + 1;
            puVar14 = puVar13 + 1;
            iVar9 = iVar9 + -1;
            *puVar13 = *(undefined1 *)(iVar3 + *(int *)(iVar8 + (uint)bVar1 * 4) * 4);
            puVar13 = puVar14;
          } while (iVar9 != 0);
          pbVar12 = pbVar12 + (iVar5 - iVar6);
          puVar13 = puVar14 + iVar10;
          local_30 = local_30 + -1;
          iVar9 = iVar6;
        } while (local_30 != 0);
      }
      else {
        if (DAT_5449a6dc != 0) {
          __adj_fdivr_m32(0x3f800000);
        }
        lVar15 = __ftol();
        iVar11 = (int)lVar15;
        if (DAT_5449a6dc != 0) {
          iVar11 = __adj_fdivr_m32(0x3f800000);
        }
        lVar15 = __ftol();
        iStack_20 = (int)lVar15 * param_6;
        iStack_8 = iVar11 * param_5;
        do {
          iStack_4 = (iStack_20 >> 0x10) * iVar5 + iVar9;
          iStack_24 = iStack_8;
          iStack_14 = iVar6;
          do {
            puVar14 = puVar13 + 1;
            *puVar13 = *(undefined1 *)
                        (iVar3 + *(int *)(iVar8 + (uint)*(byte *)((iStack_24 >> 0x10) + iStack_4) *
                                                  4) * 4);
            iStack_24 = iStack_24 + iVar11;
            iStack_14 = iStack_14 + -1;
            puVar13 = puVar14;
          } while (iStack_14 != 0);
          iStack_20 = iStack_20 + (int)lVar15;
          puVar13 = puVar14 + iVar10;
          local_30 = local_30 + -1;
        } while (local_30 != 0);
      }
      RLDDIPixmapUnlock(iVar7);
      RLDDIPixmapUnlock(iVar2);
    }
  }
  return;
}


