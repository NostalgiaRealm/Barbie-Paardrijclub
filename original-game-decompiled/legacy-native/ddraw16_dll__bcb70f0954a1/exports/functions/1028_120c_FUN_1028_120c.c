
/* ==== FUN_1028_120c @ 1028:120c ==== 
 * signature: undefined __cdecl16far FUN_1028_120c(void)
 * body: 1028:120c-1028:12ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1028_120c(undefined2 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_6;
  
  if (_DAT_1060_08a8 == (code *)0x0) {
    pcVar1 = (code *)FUN_1028_10ae(0x148,0x1070,0x134,0x1070,4);
    _DAT_1060_08a8 = (code *)CONCAT22(in_DX,pcVar1);
    DAT_1060_08ac = (code *)FUN_1028_10ae(0x134,0x1070,300,0x1070,6);
    DAT_1060_08ae = in_DX;
    DAT_1060_08b0 = (code *)FUN_1028_10ae(300,0x1070,0x130,0x1070,6);
    DAT_1060_08b2 = in_DX;
  }
  iVar2 = FUN_1028_1188(param_1);
  if (iVar2 != 0) {
    uVar5 = 4;
    uVar4 = param_1;
    uVar6 = param_1;
    uVar3 = GETSTOCKOBJECT();
    uVar4 = (*_DAT_1060_08a8)(0x1070,uVar3,uVar5,uVar4,uVar6);
    (*_DAT_1060_08a8)(0x1070,uVar4);
    uVar4 = GETSTOCKOBJECT(0x1070,7,param_1,param_1);
    uVar4 = (*_DAT_1060_08a8)(0x1070,uVar4);
    (*_DAT_1060_08a8)(0x1070,uVar4);
    local_6 = (*DAT_1060_08ac)(0x1070,0,param_1);
    (*DAT_1060_08ac)(0x1070,0xffffff,param_1);
    (*DAT_1060_08ac)(0x1070,local_6,param_1);
    local_6 = (*DAT_1060_08b0)(0x1070,0,param_1);
    (*DAT_1060_08b0)(0x1070,0xffffff,param_1);
    (*DAT_1060_08b0)(0x1070,local_6,param_1);
  }
  return;
}


