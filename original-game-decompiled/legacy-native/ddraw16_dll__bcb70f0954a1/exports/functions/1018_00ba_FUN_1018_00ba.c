
/* ==== FUN_1018_00ba @ 1018:00ba ==== 
 * signature: undefined __stdcall16far FUN_1018_00ba(void)
 * body: 1018:00ba-1018:0140
 */

undefined2 __stdcall16far FUN_1018_00ba(long *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined4 local_2a;
  undefined2 local_e;
  undefined2 local_c;
  
  uVar7 = 0x1060;
  local_3a = 1;
  local_36 = 0;
  local_32 = 0;
  local_2e = 0x100;
  local_2c = 0;
  local_2a = 0;
  local_e = 0x10;
  local_c = 0;
  puVar4 = &local_3a;
  uVar5 = CONCAT22(0x38,unaff_SS);
  uVar3 = 0;
  plVar6 = param_1;
  uVar1 = GETDC();
  iVar2 = FUN_1018_008c(uVar1,uVar3,puVar4,uVar5,plVar6,uVar7);
  RELEASEDC(0x1070,uVar1);
  if ((iVar2 != 0) || (uVar1 = 0, *param_1 == 0)) {
    uVar1 = FUN_1018_008c(param_2,&local_3a);
  }
  return uVar1;
}


