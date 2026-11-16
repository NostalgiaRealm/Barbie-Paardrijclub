
/* ==== FUN_1040_00b0 @ 1040:00b0 ==== 
 * signature: undefined __cdecl16far FUN_1040_00b0(void)
 * body: 1040:00b0-1040:0179
 */

int __cdecl16far FUN_1040_00b0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  uint local_1e [10];
  undefined2 local_a;
  int local_8;
  undefined1 local_6 [4];
  
  puVar8 = local_6;
  lVar6 = Ordinal_217();
  if (lVar6 != 0) {
    return 0;
  }
  if (param_1 == 0) {
    local_1e[0] = local_1e[0] & 0xff00;
    local_a = 0x14;
    local_8 = param_1;
    uVar7 = local_6._2_2_;
    uVar4 = 0x1070;
    lVar6 = Ordinal_225(0x1070,&local_a);
    if (lVar6 == 0) {
      uVar4 = 0x1000;
      param_1 = thunk_FUN_1000_01f4(local_1e);
      local_1e[0] = *(uint *)0x88;
    }
  }
  else {
    uVar7 = 10;
    uVar4 = 0x1000;
    FUN_1000_0146(0x1070,param_1,local_1e);
  }
  uVar5 = uVar4;
  if (param_1 != 0) {
    puVar3 = local_1e;
    uVar2 = 0xffff;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      puVar1 = puVar3;
      puVar3 = (uint *)((int)puVar3 + 1);
    } while ((char)*puVar1 != '\0');
    uVar5 = 0x1070;
    Ordinal_226(uVar4,~uVar2 - 1,0,local_1e);
  }
  Ordinal_220(uVar5,local_6._0_2_,local_6._2_2_,uVar7,puVar8);
  return param_1;
}


