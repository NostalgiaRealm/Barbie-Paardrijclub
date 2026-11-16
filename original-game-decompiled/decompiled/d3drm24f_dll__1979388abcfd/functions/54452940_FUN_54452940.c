
/* ==== FUN_54452940 @ 54452940 ==== 
 * signature: undefined __cdecl FUN_54452940(int param_1, void * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 54452940-54452c04
 */

void __cdecl
FUN_54452940(int param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  longlong lVar15;
  int local_2c;
  int iStack_20;
  int iStack_1c;
  int iStack_14;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 200);
  iVar5 = param_7 - param_5;
  iVar2 = *(int *)(param_1 + 0x348);
  local_2c = param_8 - param_6;
  iVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x204))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x208),0x40,param_2,&local_c);
  if (iVar6 == 0) {
    piVar3 = (int *)**(int **)(local_c + 0x48);
    iVar7 = FUN_54446db0(piVar3[0x12],param_2);
    iVar6 = *piVar3;
    if (((0 < iVar5) && (0 < local_2c)) && (iVar8 = RLDDIPixmapLock(iVar1), iVar8 == 0)) {
      iVar8 = RLDDIPixmapLock(iVar6);
      if (iVar8 != 0) {
        RLDDIPixmapUnlock(iVar1);
        return;
      }
      iVar8 = *(int *)(iVar6 + 0x2c);
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar9 = *(int *)(iVar1 + 8) * param_9;
      puVar11 = (undefined1 *)
                (param_10 * *(int *)(iVar1 + 0xc) + ((int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3) +
                *(int *)(iVar1 + 0x2c));
      iVar9 = *(int *)(iVar1 + 0xc) + iVar5 * -3;
      if ((param_3 == 0x3f800000) && (param_4 == 0x3f800000)) {
        pbVar13 = (byte *)(iVar8 + param_6 * iVar4 + param_5);
        iVar8 = iVar5;
        do {
          do {
            puVar12 = puVar11 + 3;
            pbVar14 = pbVar13 + 3;
            *puVar11 = *(undefined1 *)(iVar2 + *(int *)(iVar7 + (uint)*pbVar13 * 4) * 4);
            puVar11[1] = (char)((uint)*(undefined4 *)
                                       (iVar2 + *(int *)(iVar7 + (uint)pbVar13[1] * 4) * 4) >> 8);
            iVar8 = iVar8 + -1;
            puVar11[2] = (char)((uint)*(undefined4 *)
                                       (iVar2 + *(int *)(iVar7 + (uint)pbVar13[2] * 4) * 4) >> 0x10)
            ;
            puVar11 = puVar12;
            pbVar13 = pbVar14;
          } while (iVar8 != 0);
          pbVar13 = pbVar14 + (iVar4 - iVar5);
          puVar11 = puVar12 + iVar9;
          local_2c = local_2c + -1;
          iVar8 = iVar5;
        } while (local_2c != 0);
      }
      else {
        if (DAT_5445d6dc != 0) {
          __adj_fdivr_m32(0x3f800000);
        }
        lVar15 = __ftol();
        iVar10 = (int)lVar15;
        if (DAT_5445d6dc != 0) {
          iVar10 = __adj_fdivr_m32(0x3f800000);
        }
        lVar15 = __ftol();
        iStack_1c = (int)lVar15 * param_6;
        iStack_8 = iVar10 * param_5;
        do {
          iStack_4 = (iStack_1c >> 0x10) * iVar4 + iVar8;
          iStack_20 = iStack_8;
          iStack_14 = iVar5;
          do {
            pbVar13 = (byte *)(iStack_4 + (iStack_20 >> 0x10));
            *puVar11 = *(undefined1 *)(iVar2 + *(int *)(iVar7 + (uint)*pbVar13 * 4) * 4);
            puVar11[1] = (char)((uint)*(undefined4 *)
                                       (iVar2 + *(int *)(iVar7 + (uint)*pbVar13 * 4) * 4) >> 8);
            puVar12 = puVar11 + 3;
            puVar11[2] = (char)((uint)*(undefined4 *)
                                       (iVar2 + *(int *)(iVar7 + (uint)*pbVar13 * 4) * 4) >> 0x10);
            iStack_20 = iStack_20 + iVar10;
            iStack_14 = iStack_14 + -1;
            puVar11 = puVar12;
          } while (iStack_14 != 0);
          iStack_1c = iStack_1c + (int)lVar15;
          puVar11 = puVar12 + iVar9;
          local_2c = local_2c + -1;
        } while (local_2c != 0);
      }
      RLDDIPixmapUnlock(iVar6);
      RLDDIPixmapUnlock(iVar1);
    }
  }
  return;
}


