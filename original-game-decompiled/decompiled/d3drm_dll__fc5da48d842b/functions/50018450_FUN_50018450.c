
/* ==== FUN_50018450 @ 50018450 ==== 
 * signature: undefined4 __cdecl FUN_50018450(int param_1, int param_2, int * param_3)
 * body: 50018450-500187fc
 */

undefined4 __cdecl FUN_50018450(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *local_7c;
  uint *local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_5c = FUN_5001c0a0(param_2);
  local_74 = 0;
  if (local_5c != 0) {
    do {
      uVar5 = local_74;
      local_40 = FUN_5001c210(param_2,local_74);
      local_3c = FUN_5001c290(param_2,uVar5);
      local_38 = FUN_5001c2d0(param_2,uVar5);
      uVar1 = FUN_5001c1d0(param_2,uVar5);
      local_70 = 0;
      local_30 = (uint)((uVar1 & 1) != 0);
      local_34 = (uint)((uVar1 & 2) != 0);
      iVar2 = FUN_5001c0e0(param_2,uVar5,(int *)0x0,(int *)0x0,(int *)0x0,&local_70,(uint *)0x0);
      if (((iVar2 != 0) || (uVar1 = FUN_50010e20((int *)&local_7c,local_70 << 2), uVar1 != 0)) ||
         (iVar2 = FUN_5001c0e0(param_2,uVar5,(int *)&local_6c,(int *)&local_64,(int *)&local_60,
                               &local_70,local_7c), iVar2 != 0)) {
        return DAT_50051afc;
      }
      local_28 = *(int *)(param_1 + 0xac);
      local_2c = *(int *)(param_1 + 0xc4);
      iVar2 = FUN_50016f00(param_1,local_6c,local_6c,local_64);
      if (iVar2 != 0) {
        FUN_50010ea0((int)local_7c);
        return DAT_50051afc;
      }
      uVar1 = 0;
      if (local_6c != 0) {
        do {
          uVar3 = FUN_5001c180(param_2,uVar5,uVar1,1,&local_24);
          if (uVar3 != 0) {
            FUN_50010ea0((int)local_7c);
            return DAT_50051afc;
          }
          local_58 = local_24;
          local_54 = local_20;
          local_50 = local_1c;
          local_4c = local_18;
          local_48 = local_14;
          local_44 = local_10;
          if (*param_3 != 0) {
            FUN_50012470(&local_58,&local_58,(int)param_3);
            FUN_50012570(&local_4c,&local_4c,(int)param_3);
          }
          uVar1 = uVar1 + 1;
          iVar2 = FUN_50019340(param_1,local_58,local_54,local_50);
          FUN_50017de0(param_1,iVar2,local_4);
          FUN_50018030(param_1,iVar2,local_c,local_8);
          FUN_50019420(param_1,local_4c,local_48,local_44);
        } while (uVar1 < local_6c);
      }
      local_78 = local_7c;
      local_68 = 0;
      if (local_64 != 0) {
        do {
          uVar5 = local_60;
          if (local_60 == 0) {
            uVar5 = *local_78;
            local_78 = local_78 + 1;
          }
          iVar2 = FUN_50019290(param_1);
          if (iVar2 == 0) {
            FUN_50010ea0((int)local_7c);
            return DAT_50051afc;
          }
          FUN_50022210(iVar2,local_40);
          FUN_500223e0(iVar2,local_3c);
          FUN_500222d0(iVar2,local_38);
          uVar1 = 0;
          FUN_50022920(iVar2,local_30,local_34);
          puVar4 = local_78;
          if (uVar5 != 0) {
            do {
              uVar3 = FUN_500220e0(iVar2,*puVar4 + local_28,local_2c + *puVar4);
              if (uVar3 != 0) {
                FUN_50010ea0((int)local_7c);
                return DAT_50051afc;
              }
              uVar1 = uVar1 + 1;
              puVar4 = puVar4 + 1;
            } while (uVar1 < uVar5);
          }
          local_68 = local_68 + 1;
          local_78 = local_78 + uVar5;
        } while (local_68 < local_64);
      }
      FUN_50010ea0((int)local_7c);
      local_74 = local_74 + 1;
    } while (local_74 < local_5c);
  }
  return 0;
}


