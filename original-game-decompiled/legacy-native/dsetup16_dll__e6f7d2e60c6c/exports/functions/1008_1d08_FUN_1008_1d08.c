
/* ==== FUN_1008_1d08 @ 1008:1d08 ==== 
 * signature: undefined __cdecl16far FUN_1008_1d08(void)
 * body: 1008:1d08-1008:1dc6
 */

uint __cdecl16far FUN_1008_1d08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  local_c = 0;
  puVar9 = &local_c;
  uVar6 = 0;
  local_8 = 0;
  uVar5 = 0;
  uVar7 = (undefined2)param_1;
  uVar8 = param_1._2_2_;
  iVar2 = Ordinal_304();
  if ((iVar2 == 0) && (local_c != 0)) {
    uVar3 = FUN_1008_1a06((undefined2)param_1,param_1._2_2_,param_2,param_3,(int)local_c,
                          (int)((ulong)local_c >> 0x10),0,uVar5,uVar6,uVar7,uVar8,puVar9);
    uVar4 = uVar3;
    if ((-1 < (int)uVar3) &&
       (uVar4 = FUN_1008_1a06(param_1,param_2,param_3,(int)local_c,(int)((ulong)local_c >> 0x10),1,
                              uVar5,uVar6,uVar7,uVar8,puVar9), -1 < (int)uVar4)) {
      uVar4 = uVar3 | uVar4;
    }
    local_4 = local_c._2_2_;
    iVar2 = (int)local_c;
    uVar3 = uVar4;
    if (local_c._2_2_ != 0 || (int)local_c != 0) {
      do {
        local_8 = uVar3;
        GLOBALDELETEATOM(0x1030,*(undefined2 *)(iVar2 + 0x240));
        piVar1 = (int *)(iVar2 + 2);
        local_4 = *(int *)(iVar2 + 4);
        iVar2 = *piVar1;
        uVar3 = local_8;
      } while (local_4 != 0 || *piVar1 != 0);
    }
    Ordinal_305(0x1030,(int)local_c,(int)((ulong)local_c >> 0x10));
    return uVar4;
  }
  return 0;
}


