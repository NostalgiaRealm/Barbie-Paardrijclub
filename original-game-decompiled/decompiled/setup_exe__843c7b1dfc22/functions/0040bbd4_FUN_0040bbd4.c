
/* ==== FUN_0040bbd4 @ 0040bbd4 ==== 
 * signature: undefined __register FUN_0040bbd4(int * param_1, uint param_2)
 * body: 0040bbd4-0040bc7e
 */

void FUN_0040bbd4(int *param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  bVar8 = param_2 == 0x50;
  piVar1 = param_1;
  uVar3 = param_2;
  if (0x50 < (int)param_2) {
    piVar1 = FUN_0040270c(param_1,(int *)s_Inno_Setup_Messages__4_0_0a__0040e77c,0x40);
    uVar3 = extraout_EDX;
    if (bVar8) goto LAB_0040bbfa;
  }
  FUN_0040bb6c(piVar1,uVar3);
LAB_0040bbfa:
  uVar3 = param_1[0x11];
  if (((uVar3 != ~param_1[0x12]) || (param_2 != uVar3)) || (param_1[0x10] != 0xc2)) {
    FUN_0040bb6c(uVar3,~param_1[0x12]);
  }
  pbVar6 = (byte *)(param_1 + 0x14);
  pbVar7 = (byte *)((int)param_1 + param_1[0x11]);
  pbVar2 = (byte *)FUN_0040735c(pbVar6,(int)pbVar7 - (int)pbVar6);
  if ((pbVar2 != (byte *)param_1[0x13]) ||
     (pbVar2 = pbVar7, uVar4 = extraout_EDX_00, pbVar7[-1] != 0)) {
    pbVar2 = (byte *)FUN_0040bb6c(pbVar2,extraout_EDX_00);
    uVar4 = extraout_EDX_01;
  }
  cVar5 = -0x3e;
  piVar1 = (int *)&DAT_0040f980;
  do {
    if (pbVar7 <= pbVar6) {
      FUN_0040bb6c(pbVar2,uVar4);
    }
    uVar3 = FUN_00404f48((char *)pbVar6);
    pbVar2 = (byte *)FUN_0040325c(piVar1,(undefined4 *)pbVar6,uVar3);
    pbVar6 = pbVar6 + uVar3 + 1;
    piVar1 = piVar1 + 1;
    cVar5 = cVar5 + -1;
    uVar4 = extraout_EDX_02;
  } while (cVar5 != '\0');
  return;
}


