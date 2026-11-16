
/* ==== FUN_1020_064e @ 1020:064e ==== 
 * signature: undefined __stdcall16far FUN_1020_064e(void)
 * body: 1020:064e-1020:0762
 */

undefined4 __stdcall16far
FUN_1020_064e(undefined2 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  if (*param_4 == 0x5250) {
    if (((*(byte *)(param_4 + 0xe) & 0x40) != 0) && (*(char *)((int)param_4 + 9) != '\x10')) {
      *(byte *)(param_4 + 0xe) = *(byte *)(param_4 + 0xe) & 0xbf;
    }
    if (((*(byte *)(param_4 + 0xe) & 2) != 0) && (*(char *)((int)param_4 + 9) != '\b')) {
      *(byte *)(param_4 + 0xe) = *(byte *)(param_4 + 0xe) & 0xfd;
    }
    if (((*(byte *)((int)param_4 + 0x1d) & 0x10) != 0) && (*(char *)((int)param_4 + 9) != '\b')) {
      *(byte *)((int)param_4 + 0x1d) = *(byte *)((int)param_4 + 0x1d) & 0xef;
    }
  }
  if ((param_3._2_2_ == 0x27) && (DAT_1060_08de != 2)) {
    uVar9 = 0;
    uVar1 = GETDC();
    uVar8 = uVar1;
    uVar2 = GETDEVICECAPS(0x1070,0x26);
    if ((uVar2 & 0x100) != 0) {
      uVar7 = uVar1;
      SETSYSTEMPALETTEUSE(0x1070,1);
      uVar5 = 0x10;
      uVar4 = 0x1070;
      uVar6 = uVar1;
      uVar3 = GETSYSCOLOR();
      Ordinal_606(0x1070,8,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
      uVar3 = GETSYSCOLOR(0x1070,0xf,uVar1);
      Ordinal_606(0x1070,9,uVar3);
      uVar3 = GETSYSCOLOR(0x1070,0x14,uVar1);
      Ordinal_606(0x1070,0xf6,uVar3);
    }
    uVar8 = 0;
    RELEASEDC(0x1070,uVar1);
    FUN_1028_0be8(uVar8);
    unaff_CS = 0x1028;
    FUN_1028_0ca4(0);
  }
  FUN_1020_0866(0);
  uVar3 = Ordinal_3(unaff_CS,param_1,param_2,param_3,param_4,param_5);
  FUN_1020_0866(1);
  return uVar3;
}


