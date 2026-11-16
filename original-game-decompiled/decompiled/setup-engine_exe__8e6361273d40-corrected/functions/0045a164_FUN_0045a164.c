
/* ==== FUN_0045a164 @ 0045a164 ==== 
 * signature: undefined __register FUN_0045a164(undefined4 * param_1, int * param_2)
 * body: 0045a164-0045a2a8
 */

void FUN_0045a164(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = param_1;
  if ((param_1[0x57] == *param_2) && (param_1[0x59] == param_2[2])) {
    iVar1 = FUN_00430ce0((uint *)(param_2 + 3),param_1 + 0x5c);
    if ((-1 < iVar1) && (*(char *)(local_8 + 0x5e) == '\0')) goto LAB_0045a269;
  }
  local_8[0x57] = 0xffffffff;
  (**(code **)(*(int *)local_8[1] + 8))();
  *(undefined1 *)(local_8 + 0x5e) = 0;
  FUN_00459f24(local_8,*param_2);
  FUN_0040531c(local_8 + 2,param_2[2] + DAT_0047eefc);
  FUN_00402710();
  FUN_00404d5c(local_8 + 2,&local_c,4,&local_10);
  iVar1 = FUN_00402710();
  if ((local_10 != 4) || (iVar1 = local_c, local_c != DAT_0047b880)) {
    FUN_00459c30(iVar1,extraout_EDX);
  }
  local_8[0x57] = *param_2;
  local_8[0x58] = param_2[1];
  local_8[0x59] = param_2[2];
  local_8[0x5a] = param_2[7];
  local_8[0x5b] = param_2[8];
  local_8[0x5d] = 0;
  local_8[0x5c] = 0;
LAB_0045a269:
  iVar1 = FUN_00430ce0((uint *)(param_2 + 3),local_8 + 0x5c);
  if (0 < iVar1) {
    local_18 = param_2[3];
    local_14 = param_2[4];
    FUN_00430d08(&local_18,local_8 + 0x5c);
    FUN_0045a0d0();
  }
  return;
}


