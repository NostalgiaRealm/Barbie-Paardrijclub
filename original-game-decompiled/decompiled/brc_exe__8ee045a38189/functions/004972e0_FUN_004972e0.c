
/* ==== FUN_004972e0 @ 004972e0 ==== 
 * signature: undefined __thiscall FUN_004972e0(void * this, int * param_1, short * param_2)
 * body: 004972e0-00497437
 */

void __thiscall FUN_004972e0(void *this,int *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 *puVar7;
  int iVar8;
  short sVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *local_10;
  int *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar7 = *(undefined4 **)((int)this + 4);
  local_10 = (undefined4 *)*puVar7;
  local_c = (int *)((int)this + 4);
  while (local_10 != puVar7) {
    puVar11 = (undefined4 *)FUN_00459010(&local_10,&local_8);
    FUN_004964b0((int *)((int)this + 4),(int *)*puVar11);
  }
  piVar12 = (int *)param_1[1];
  piVar13 = (int *)*piVar12;
  if (piVar13 != piVar12) {
    do {
      piVar10 = local_c;
      sVar1 = param_2[1];
      local_10 = (undefined4 *)CONCAT22((short)((uint)piVar12 >> 0x10),sVar1);
      if (sVar1 < *(short *)((int)piVar13 + 0xe)) {
        sVar2 = *param_2;
        sVar3 = (short)piVar13[3];
        if (sVar2 < sVar3) {
          sVar4 = *(short *)((int)piVar13 + 10);
          sVar5 = param_2[3];
          if (sVar4 < sVar5) {
            sVar9 = (short)piVar13[2];
            sVar6 = param_2[2];
            if (sVar9 < sVar6) {
              if (sVar9 < sVar2) {
                sVar9 = sVar2;
              }
              if (sVar4 < sVar1) {
                sVar4 = sVar1;
              }
              local_8 = CONCAT22(sVar4,sVar9);
              if (sVar3 < sVar6) {
                sVar6 = sVar3;
              }
              if (*(short *)((int)piVar13 + 0xe) < sVar5) {
                sVar5 = *(short *)((int)piVar13 + 0xe);
              }
              local_4 = CONCAT22(sVar5,sVar6);
              iVar8 = *local_c;
              if (DAT_0080a4d4 == (int *)0x0) {
                piVar12 = DAT_00829428;
                if (DAT_00829428 == DAT_00829424) {
                  FUN_00497620();
                  piVar12 = DAT_00829428;
                }
                DAT_00829428 = piVar12 + 4;
              }
              else {
                piVar12 = DAT_0080a4d4;
                DAT_0080a4d4 = (int *)*DAT_0080a4d4;
              }
              if (piVar12 + 2 != (int *)0x0) {
                piVar12[2] = local_8;
                piVar12[3] = local_4;
              }
              *piVar12 = iVar8;
              piVar12[1] = *(int *)(iVar8 + 4);
              **(undefined4 **)(iVar8 + 4) = piVar12;
              *(int **)(iVar8 + 4) = piVar12;
              piVar10[1] = piVar10[1] + 1;
            }
          }
        }
      }
      piVar13 = (int *)*piVar13;
      piVar12 = param_1;
    } while (piVar13 != (int *)param_1[1]);
  }
  return;
}


