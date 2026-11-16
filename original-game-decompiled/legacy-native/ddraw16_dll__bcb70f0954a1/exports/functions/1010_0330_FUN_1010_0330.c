
/* ==== FUN_1010_0330 @ 1010:0330 ==== 
 * signature: undefined __stdcall16far FUN_1010_0330(void)
 * body: 1010:0330-1010:0427
 */

undefined2 __stdcall16far
FUN_1010_0330(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  int in_DX;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined4 local_10;
  undefined4 local_8;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_1 == 0) {
    uVar1 = param_7;
    uVar3 = MAKEOBJECTPRIVATE(unaff_CS,1);
    uVar7 = 0xf;
    uVar4 = GDISEEGDIDO(0x1070,0,0,param_7);
    local_10 = CONCAT22(in_DX,uVar4);
    iVar6 = in_DX;
    MAKEOBJECTPRIVATE(0x1070,uVar3);
    if (local_10 != -1) {
      if (in_DX != 0) {
        pcVar5 = (code *)GETPROCADDRESS(0x1070,0x16,0);
        local_8 = (code *)CONCAT22(iVar6,pcVar5);
        if (iVar6 != 0 || pcVar5 != (code *)0x0) {
          uVar2 = (*pcVar5)(0x1070,param_2,(int)param_3,uVar2,param_5,in_DX,param_7,uVar7,uVar1);
          return uVar2;
        }
      }
    }
  }
  else {
    local_8 = (code *)0x0;
    if (DAT_1060_08f4 != 0 || DAT_1060_08f2 != (code *)0x0) {
LAB_1010_0382:
      uVar1 = FUN_1028_106a(param_7);
      local_8 = (code *)CONCAT22(in_DX,uVar1);
      uVar2 = (*DAT_1060_08f2)(0x1028,param_2,(int)param_3,uVar2,param_5);
      return uVar2;
    }
    local_4 = GETMODULEHANDLE(unaff_CS,2);
    if (local_4 != 0) {
      DAT_1060_08f2 = (code *)GETPROCADDRESS(0x1070,0x16,0);
      DAT_1060_08f4 = in_DX;
      if (in_DX != 0 || DAT_1060_08f2 != (code *)0x0) goto LAB_1010_0382;
    }
  }
  return 0;
}


