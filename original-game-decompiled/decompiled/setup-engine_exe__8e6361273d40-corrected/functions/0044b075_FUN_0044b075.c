
/* ==== FUN_0044b075 @ 0044b075 ==== 
 * signature: uint __register FUN_0044b075(int param_1, byte param_2, uint param_3, byte param_4, int param_5)
 * body: 0044b075-0044b077
 */

uint FUN_0044b075(int param_1,byte param_2,uint param_3,byte param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int *piVar9;
  byte bStack_13;
  short sStack_12;
  char cStack_10;
  char cStack_f;
  undefined4 uStack_e;
  
  piVar9 = (int *)(param_5 + -4);
  bStack_13 = 0;
  iVar8 = param_1 + 1;
  uStack_e = 0;
  while( true ) {
    iVar6 = (**(code **)(**(int **)(*piVar9 + 0xfc) + 0x10))();
    bVar7 = (byte)param_3;
    cVar1 = uStack_e._3_1_;
    if (iVar6 <= iVar8) break;
    bVar4 = FUN_0044ae90(*piVar9,iVar8);
    if ((uint)bVar4 != param_2 + 1) break;
    iVar6 = (**(code **)(**(int **)(*piVar9 + 0xfc) + 0x14))(*(int **)(*piVar9 + 0xfc),iVar8);
    if (*(char *)(iVar6 + 8) == '\x02') {
      if (bVar7 == 0) {
        iVar8 = iVar8 + 1;
        bStack_13 = 1;
      }
      else {
        iVar8 = FUN_0044b244(iVar8,4,param_4,param_5);
        uStack_e = CONCAT13(uStack_e._3_1_,0x20000);
      }
    }
    else {
      cVar1 = FUN_0044ae54(*piVar9,iVar8);
      if (cVar1 == '\0') {
        if (uStack_e._3_1_ == '\0') {
          bVar2 = FUN_0044ae3c(*piVar9,iVar8);
          if ((bool)bVar7 != bVar2) goto LAB_0044b108;
          uVar3 = 0;
        }
        else {
LAB_0044b108:
          uVar3 = 1;
        }
        uStack_e = CONCAT13(uVar3,(uint3)uStack_e);
        iVar8 = iVar8 + 1;
      }
      else {
        iVar6 = param_5;
        bVar7 = param_4;
        bVar4 = FUN_0044ae90(*piVar9,iVar8);
        uVar5 = FUN_0044b078(iVar8,bVar4,param_3,bVar7,iVar6);
        cStack_f = (char)(uVar5 >> 0x18);
        if (cStack_f != '\0') {
          uStack_e = CONCAT13(1,(uint3)uStack_e);
        }
        cStack_10 = (char)(uVar5 >> 0x10);
        if (cStack_10 == '\x02') {
          uStack_e = CONCAT13(uStack_e._3_1_,0x20000);
        }
        if ((param_4 == 0) && (cStack_10 != '\0')) {
          iVar6 = (**(code **)(**(int **)(*piVar9 + 0xfc) + 0x14))(*(int **)(*piVar9 + 0xfc),iVar8);
          if (cStack_f == '\0') {
            if ((&DAT_0047b8e8)[param_3 & 0xff] != *(char *)(iVar6 + 0x10)) {
              uStack_e = CONCAT13(uStack_e._3_1_,0x20000);
              *(undefined *)(iVar6 + 0x10) = (&DAT_0047b8e8)[param_3 & 0xff];
              FUN_0044b91c((int *)*piVar9,iVar8);
            }
          }
          else if (*(char *)(iVar6 + 0x10) != '\x02') {
            uStack_e = CONCAT13(uStack_e._3_1_,0x20000);
            *(undefined1 *)(iVar6 + 0x10) = 2;
            FUN_0044b91c((int *)*piVar9,iVar8);
          }
        }
        else {
          if (uStack_e._3_1_ == '\0') {
            iVar8 = (**(code **)(**(int **)(*piVar9 + 0xfc) + 0x14))
                              (*(int **)(*piVar9 + 0xfc),iVar8);
            if (*(char *)(iVar8 + 0x10) != (&DAT_0047b8e8)[param_3 & 0xff]) goto LAB_0044b1d4;
            uVar3 = 0;
          }
          else {
LAB_0044b1d4:
            uVar3 = 1;
          }
          uStack_e = CONCAT13(uVar3,(uint3)uStack_e);
        }
        sStack_12 = (short)uVar5;
        iVar8 = (int)sStack_12;
      }
    }
  }
  uStack_e = CONCAT22(uStack_e._2_2_,(short)iVar8);
  if (iVar8 <= param_1 + 1) {
    uStack_e._0_3_ = CONCAT12(1,(short)iVar8);
    uStack_e = CONCAT13(cVar1,(uint3)uStack_e);
  }
  if ((((bVar7 ^ 1) & bStack_13) != 0) && (uStack_e._3_1_ == '\0')) {
    FUN_0044afe8();
    uStack_e._0_3_ = CONCAT12(2,(undefined2)uStack_e);
    uStack_e = (uint)(uint3)uStack_e;
  }
  return uStack_e;
}


