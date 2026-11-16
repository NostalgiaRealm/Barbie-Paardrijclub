
/* ==== FUN_1008_10ee @ 1008:10ee ==== 
 * signature: undefined __cdecl16far FUN_1008_10ee(void)
 * body: 1008:10ee-1008:1198;1008:119a-1008:11c2
 */

undefined2 __cdecl16far
FUN_1008_10ee(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_c;
  undefined4 *local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_1e = 0;
  puVar4 = (undefined4 *)&local_1c;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  local_c = param_4;
  local_8 = param_5;
  local_6 = param_6;
  *param_5 = 0;
  param_5[1] = 0;
  iVar3 = Ordinal_211();
  if (iVar3 == 0) {
    local_1e = 2;
    local_1c = 0;
    local_1a = 0;
    local_18 = 0;
    local_16 = 0;
    local_12 = 0;
    iVar3 = Ordinal_200(0x1030,&local_1e);
    if (iVar3 == 0) {
      uVar10 = 1;
      iVar5 = iVar3;
      iVar6 = iVar3;
      iVar7 = iVar3;
      iVar8 = iVar3;
      iVar9 = iVar3;
      uVar11 = local_4;
      iVar2 = Ordinal_110();
      if (iVar2 == 0) {
        puVar4 = &local_c;
        Ordinal_203();
        Ordinal_201(0x1030,0,0,puVar4);
        Ordinal_4(0x1030,local_4);
        return 1;
      }
      Ordinal_201(0x1030,0,0,iVar3,iVar5,iVar6,iVar7,iVar8,iVar9,uVar10,param_3,uVar11);
    }
  }
  return 0;
}


