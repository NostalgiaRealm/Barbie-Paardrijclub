
/* ==== FUN_1008_0876 @ 1008:0876 ==== 
 * signature: undefined __cdecl16far FUN_1008_0876(void)
 * body: 1008:0876-1008:08b8
 */

undefined2 __cdecl16far
FUN_1008_0876(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  
  uVar3 = 0;
  uVar11 = 0x1018;
  uVar10 = 0x62;
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 1;
  uVar5 = param_5;
  uVar12 = param_3;
  iVar1 = LSTRLEN(unaff_CS,param_4);
  iVar2 = iVar1 >> 0xf;
  lVar4 = Ordinal_226();
  if (lVar4 == 0) {
    uVar3 = 0xffff;
  }
  Ordinal_220(0x1030,param_3,iVar1,iVar2,param_5,param_4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11
              ,uVar12);
  return uVar3;
}


