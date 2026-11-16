
/* ==== FUN_1008_134c @ 1008:134c ==== 
 * signature: undefined __cdecl16far FUN_1008_134c(void)
 * body: 1008:134c-1008:140a;1008:140c-1008:144a
 */

undefined2 __cdecl16far FUN_1008_134c(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  code *pcVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = 0;
  local_16 = 0;
  puVar4 = (undefined4 *)&local_14;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  FUN_1010_0039();
  iVar3 = Ordinal_211(0x1010,0,&local_4);
  if (iVar3 == 0) {
    local_16 = 2;
    local_14 = 0;
    local_12 = 0;
    local_10 = 0;
    local_e = 0;
    local_a = 0;
    iVar3 = Ordinal_200(0x1030,&local_16);
    if (iVar3 == 0) {
      iVar3 = param_1 + 0x108;
      uVar10 = 0x10000;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = param_2;
      uVar11 = local_4;
      iVar2 = Ordinal_110();
      if (iVar2 == 0) {
        pcVar6 = FUN_1008_11c4;
        Ordinal_203();
        Ordinal_201(0x1030,0,0,param_1,param_2,pcVar6,uVar7,uVar8,uVar9,uVar10,iVar3,uVar5,uVar11);
        uVar5 = local_4;
        Ordinal_4();
        FUN_1010_0039(0x1030,0,0,0,0,0x3ec,uVar5);
        return 0;
      }
      Ordinal_201(0x1030,0,0);
    }
  }
  return 0xffff;
}


