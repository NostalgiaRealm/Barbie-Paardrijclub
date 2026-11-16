
/* ==== FUN_10004640 @ 10004640 ==== 
 * signature: undefined __thiscall FUN_10004640(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10004640-10004863
 */

void __thiscall FUN_10004640(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_100 [3];
  undefined4 local_f4;
  undefined2 local_f0;
  undefined2 local_ee;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0 [3];
  CHAR local_c4 [52];
  CHAR local_90 [20];
  undefined4 local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined4 local_6c [22];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_100[0] = 0x78;
  local_100[1] = 0x18;
  local_d0[0] = 0xf;
  local_d0[2] = 0;
  local_dc = 0x29;
  puVar2 = (undefined4 *)((int)this + 0x40);
  FUN_100015f0((int)this);
  local_f4 = 0x100;
  do {
    if (puVar2[0x15] != 0) {
      local_d0[2] = *puVar2;
      local_d0[1] = puVar2[0x14];
      lstrcpyA(local_90,(LPCSTR)(puVar2 + 1));
      lstrcpyA(local_c4,(LPCSTR)(puVar2 + 6));
      local_78 = 0x484b;
      local_76 = *(undefined2 *)((int)this + 0x718e);
      local_7c = *(undefined4 *)((int)this + 0x7060);
      local_74 = (undefined2)*puVar2;
      local_72 = 0;
      local_6e = 0x6c;
      local_70 = FUN_10001120((int)this);
      puVar3 = local_d0;
      puVar5 = local_6c;
      for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      local_10 = puVar2[0x19];
      local_c = puVar2[0x1a];
      local_14 = puVar2[0x18];
      local_8 = puVar2[0x1b];
      FUN_10005890(*(undefined4 *)((int)this + 0x71a4),param_1,param_2,&local_78,local_100);
    }
    puVar2 = puVar2 + 0x1c;
    local_f4 = local_f4 + -1;
  } while (local_f4 != 0);
  piVar4 = (int *)((int)this + 0x9c);
  local_100[2] = 0x100;
  local_f4 = 0;
  do {
    if (((piVar4[-2] != 0) && (piVar4[-3] == 0)) && (*piVar4 != 0)) {
      uVar6 = 0;
      do {
        if (*(int *)(*piVar4 + uVar6) != 0) {
          local_f0 = 0;
          local_ee = 0;
          local_ea = 0xc;
          local_f4 = CONCAT22(*(undefined2 *)((int)this + 0x718e),0x484b);
          local_ec = FUN_10001120((int)this);
          local_e4 = piVar4[-0x17];
          local_e0 = *(undefined4 *)(*piVar4 + uVar6);
          local_e8 = local_dc;
          local_d8 = local_e4;
          local_d4 = local_e0;
          FUN_10005890(*(undefined4 *)((int)this + 0x71a4),param_1,param_2,&local_f4,local_100 + 1);
        }
        uVar6 = uVar6 + 4;
      } while (uVar6 < 0x400);
    }
    piVar4 = piVar4 + 0x1c;
    local_100[2] = local_100[2] + -1;
  } while (local_100[2] != 0);
  FUN_10001600((int)this);
  return;
}


