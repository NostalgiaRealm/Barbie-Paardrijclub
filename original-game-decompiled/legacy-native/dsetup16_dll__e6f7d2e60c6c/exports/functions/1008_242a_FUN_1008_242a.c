
/* ==== FUN_1008_242a @ 1008:242a ==== 
 * signature: undefined __cdecl16far FUN_1008_242a(void)
 * body: 1008:242a-1008:2570
 */

undefined2 __cdecl16far FUN_1008_242a(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  char *pcVar1;
  int *piVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined2 unaff_SS;
  undefined2 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined2 local_e;
  undefined1 *local_c;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = 0;
  local_20 = 0;
  piVar9 = &local_1e;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    piVar2 = piVar9;
    piVar9 = piVar9 + 2;
    piVar2[0] = 0;
    piVar2[1] = 0;
  }
  iVar7 = FUN_1008_18de(param_1 + 0x20e,(undefined1 *)&DAT_1020_a9ee,0x1020);
  if (iVar7 == 0) {
    return 0;
  }
  uVar15 = 0x1020;
  LSTRCAT();
  puVar3 = (undefined1 *)&DAT_1020_a9ee;
  local_c = &DAT_1020_a9ee;
  pcVar4 = (char *)&DAT_1020_a9ee;
  uVar8 = 0xffff;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  local_8 = ~uVar8 + 0xa9ed;
  local_6 = 0x1020;
  local_e = 1;
  uVar14 = 0x1020;
  iVar7 = local_8;
  uVar5 = FUN_1008_00ca();
  LSTRCPY(0x1030,uVar5,puVar3,iVar7);
  iVar7 = FUN_1010_002f(0x1030,1,local_c,param_3,param_4,uVar14,uVar15);
  if (iVar7 == 0) {
    return 0;
  }
  local_1e = Ordinal_211(0x1010,0,&local_4);
  if (local_1e != 0) {
    return 0;
  }
  local_20 = 2;
  local_1c = local_1e;
  local_1a = local_1e;
  local_18 = local_1e;
  local_16 = local_1e;
  local_14 = local_1e;
  local_12 = local_1e;
  iVar7 = Ordinal_200(0x1030,&local_20);
  if (iVar7 == 0) {
    param_3 = param_3 + 0x104;
    uVar13 = 0x10000;
    uVar12 = 0;
    uVar11 = 0;
    uVar15 = 0;
    iVar7 = local_4;
    iVar6 = Ordinal_110();
    if (iVar6 == 0) {
      puVar10 = &local_e;
      Ordinal_203();
      Ordinal_201(0x1030,0,0,puVar10);
      goto LAB_1008_255c;
    }
    Ordinal_201(0x1030,0,0,uVar15,uVar11,uVar12,uVar13,param_3,param_4,iVar7);
  }
  local_e = 0;
LAB_1008_255c:
  if (local_4 != 0) {
    Ordinal_4(0x1030,local_4);
  }
  return local_e;
}


