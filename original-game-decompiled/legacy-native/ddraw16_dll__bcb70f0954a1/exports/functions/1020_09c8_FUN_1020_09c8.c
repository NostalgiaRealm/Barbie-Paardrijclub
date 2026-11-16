
/* ==== FUN_1020_09c8 @ 1020:09c8 ==== 
 * signature: undefined __cdecl16far FUN_1020_09c8(void)
 * body: 1020:09c8-1020:09f9
 */

void __cdecl16far FUN_1020_09c8(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x1060;
  uVar7 = 0x8fa;
  uVar6 = 0;
  uVar5 = 0;
  uVar1 = GETSYSTEMMETRICS();
  uVar4 = CONCAT22(unaff_CS,uVar1);
  uVar3 = 1;
  uVar2 = 0x1070;
  uVar1 = GETSYSTEMMETRICS(0x1070,1,uVar1,unaff_CS,uVar5,uVar6,uVar7,uVar8);
  SETRECT(0x1070,uVar1,uVar2,uVar3,uVar4);
  SYSTEMPARAMETERSINFO(0x1070,0,0x8e6,0x1060);
  FUN_1020_08c6();
  return;
}


