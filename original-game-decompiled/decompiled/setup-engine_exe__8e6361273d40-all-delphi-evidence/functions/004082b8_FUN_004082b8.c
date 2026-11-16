
/* ==== FUN_004082b8 @ 004082b8 ==== 
 * signature: undefined __register FUN_004082b8(short * param_1, ushort * param_2, short * param_3, undefined4 param_4, undefined4 param_5)
 * body: 004082b8-004083cd
 */

void FUN_004082b8(short *param_1,ushort *param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar6;
  undefined4 unaff_EBX;
  undefined4 local_18;
  int local_14;
  short local_10;
  ushort local_e;
  short *local_c;
  ushort *local_8;
  
  local_c = param_3;
  local_8 = param_2;
  FUN_00408018(&local_18,param_2,param_3,(double)CONCAT44(param_5,param_4));
  if (local_14 < 1) {
    *param_1 = 0;
    *local_8 = 0;
    *local_c = 0;
  }
  else {
    sVar6 = 1;
    for (uVar4 = local_14 - 1; 0x23ab0 < (int)uVar4; uVar4 = uVar4 - 0x23ab1) {
      sVar6 = sVar6 + 400;
    }
    FUN_00406c94(uVar4,CONCAT22((short)((uint)&local_e >> 0x10),0x8eac),&local_10,&local_e);
    if (local_10 == 4) {
      local_10 = 3;
      local_e = local_e + 0x8eac;
    }
    sVar1 = local_10 * 100;
    FUN_00406c94((uint)local_e,CONCAT22(extraout_var,0x5b5),&local_10,&local_e);
    sVar2 = local_10 * 4;
    FUN_00406c94((uint)local_e,CONCAT22(extraout_var_00,0x16d),&local_10,&local_e);
    if (local_10 == 4) {
      local_10 = 3;
      local_e = local_e + 0x16d;
    }
    sVar6 = sVar6 + sVar1 + sVar2 + local_10;
    puVar5 = FUN_004081b0(CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar6));
    uVar3 = 1;
    for (; uVar4 = (uint)uVar3, *(ushort *)(puVar5 + uVar4 * 2 + -2) <= local_e;
        local_e = local_e - *(ushort *)(puVar5 + uVar4 * 2 + -2)) {
      uVar3 = uVar3 + 1;
    }
    *param_1 = sVar6;
    *local_8 = uVar3;
    *local_c = local_e + 1;
  }
  return;
}


