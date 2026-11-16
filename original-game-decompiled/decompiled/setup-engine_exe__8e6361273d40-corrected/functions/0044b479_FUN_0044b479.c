
/* ==== FUN_0044b479 @ 0044b479 ==== 
 * signature: undefined __register FUN_0044b479(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0044b479-0044b47b
 */

void FUN_0044b479(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte bVar9;
  int *piVar10;
  short sStack_1c;
  char cStack_19;
  int iStack_10;
  
  piVar10 = (int *)(param_4 + -4);
  do {
    iVar8 = param_1;
    param_1 = iVar8 + -1;
    bVar9 = (byte)param_2;
    if (param_1 < 0) break;
    bVar3 = FUN_0044ae90(*piVar10,param_1);
  } while (bVar9 <= bVar3);
  if ((-1 < param_1) && (bVar3 = FUN_0044ae90(*piVar10,param_1), bVar3 < bVar9)) {
    bVar2 = false;
    bVar3 = 0;
LAB_0044b6db:
    iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x10))();
    if ((iVar8 < iVar7) && (bVar5 = FUN_0044ae90(*piVar10,iVar8), bVar9 <= bVar5)) {
      while ((iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x10))(), iVar8 < iVar7 &&
             (bVar5 = FUN_0044ae90(*piVar10,iVar8), bVar9 < bVar5))) {
        iVar8 = iVar8 + 1;
      }
      bVar5 = FUN_0044ae90(*piVar10,iVar8);
      if (bVar9 <= bVar5) {
        bVar5 = FUN_0044ae90(*piVar10,iVar8);
        if ((bVar9 == bVar5) &&
           (iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x14))
                              (*(int **)(*piVar10 + 0xfc),iVar8), *(char *)(iVar7 + 8) == '\x02')) {
          iStack_10 = -1;
          iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x14))
                            (*(int **)(*piVar10 + 0xfc),iVar8);
          cVar4 = *(char *)(iVar7 + 5);
          bVar1 = false;
          do {
            iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x10))();
            if ((iVar7 <= iVar8) || (bVar5 = FUN_0044ae90(*piVar10,iVar8), bVar5 < bVar9))
            goto LAB_0044b5ad;
            iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x14))
                              (*(int **)(*piVar10 + 0xfc),iVar8);
            if (bVar9 == *(byte *)(iVar7 + 9)) {
              if ((*(char *)(iVar7 + 8) != '\x02') || (*(char *)(iVar7 + 5) != cVar4))
              goto LAB_0044b5ad;
              if ((iStack_10 < 0) && (*(char *)(iVar7 + 4) != '\0')) {
                iStack_10 = iVar8;
              }
              if (*(char *)(iVar7 + 0x10) == '\x01') {
                bVar1 = true;
              }
            }
            iVar8 = iVar8 + 1;
          } while( true );
        }
        goto LAB_0044b5f4;
      }
    }
    iVar8 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x14))(*(int **)(*piVar10 + 0xfc),param_1);
    if (*(char *)(iVar8 + 8) == '\x02') {
      if (bVar2) {
        FUN_0044b244(param_1,3,0,param_4);
      }
    }
    else if ((bool)(bVar2 & bVar3)) {
      *(undefined1 *)(iVar8 + 0x10) = 2;
    }
    else if (bVar2) {
      *(undefined1 *)(iVar8 + 0x10) = 1;
    }
    else if ((*(char *)(iVar8 + 6) == '\0') || (*(char *)(iVar8 + 0x10) == '\0')) {
      *(undefined1 *)(iVar8 + 0x10) = 0;
    }
    else {
      *(undefined1 *)(iVar8 + 0x10) = 2;
    }
    FUN_0044b91c((int *)*piVar10,param_1);
    FUN_0044b47c(param_1,param_2 + -1,extraout_ECX_00,param_4);
  }
  return;
LAB_0044b5ad:
  if (bVar1) {
    bVar2 = true;
  }
  else if (iStack_10 < 0) {
    bVar3 = 1;
  }
  else {
    iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x14))(*(int **)(*piVar10 + 0xfc),param_1);
    if (*(char *)(iVar7 + 0x10) != '\0') {
      bVar2 = true;
      FUN_0044b244(iStack_10,0xe,0,param_4);
    }
  }
LAB_0044b5f4:
  bVar5 = FUN_0044ae90(*piVar10,iVar8);
  if ((bVar9 == bVar5) &&
     (iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x14))(*(int **)(*piVar10 + 0xfc),iVar8),
     *(char *)(iVar7 + 8) == '\0')) {
    iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x14))(*(int **)(*piVar10 + 0xfc),iVar8);
    bVar2 = true;
    uVar6 = FUN_0044b078(iVar8,*(byte *)(iVar7 + 9),CONCAT31((int3)((uint)extraout_ECX >> 8),1),1,
                         param_4);
    sStack_1c = (short)uVar6;
    iVar8 = (int)sStack_1c;
    cStack_19 = (char)(uVar6 >> 0x18);
    if (cStack_19 == '\0') {
      *(undefined1 *)(iVar7 + 0x10) = 1;
    }
    else {
      *(undefined1 *)(iVar7 + 0x10) = 2;
      bVar3 = 1;
    }
  }
  do {
    iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x10))();
    if ((iVar7 <= iVar8) || (bVar5 = FUN_0044ae90(*piVar10,iVar8), bVar5 < bVar9)) break;
    bVar5 = FUN_0044ae90(*piVar10,iVar8);
    if (bVar9 == bVar5) {
      iVar7 = (**(code **)(**(int **)(*piVar10 + 0xfc) + 0x14))(*(int **)(*piVar10 + 0xfc),iVar8);
      if (*(char *)(iVar7 + 8) != '\x01') break;
      cVar4 = FUN_0044af60(*piVar10,iVar8);
      if (cVar4 == '\0') {
        bVar3 = 1;
      }
      else if (cVar4 == '\x01') {
        bVar2 = true;
      }
      else {
        bVar2 = true;
        bVar3 = 1;
      }
    }
    iVar8 = iVar8 + 1;
  } while (!(bool)(bVar2 & bVar3));
  goto LAB_0044b6db;
}


