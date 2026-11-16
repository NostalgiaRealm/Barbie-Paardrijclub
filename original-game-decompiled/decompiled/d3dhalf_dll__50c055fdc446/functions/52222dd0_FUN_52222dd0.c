
/* ==== FUN_52222dd0 @ 52222dd0 ==== 
 * signature: undefined4 __cdecl FUN_52222dd0(int param_1, uint param_2, int param_3)
 * body: 52222dd0-52222f1e
 */

undefined4 __cdecl FUN_52222dd0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_98 [4];
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if (param_2 != 0) {
    piVar3 = (int *)(param_3 + 4);
    do {
      if ((*piVar3 == 0) || (piVar3[1] == 0)) {
        return 0x80004005;
      }
      FUN_52221e00((int)local_4c,*piVar3,piVar3[1]);
      local_90 = local_40;
      local_8c = local_3c;
      local_88 = local_38;
      local_84 = local_34;
      local_80 = local_30;
      local_7c = local_2c;
      local_78 = local_28;
      local_74 = local_24;
      local_70 = local_20;
      local_6c = local_1c;
      local_68 = local_18;
      local_64 = local_14;
      local_60 = local_10;
      local_5c = local_c;
      local_58 = local_8;
      local_54 = local_4;
      local_94 = piVar3[-1];
      iVar1 = FUN_52222910(param_1,(int)local_98);
      if ((iVar1 != 1) || (local_50 != 0)) {
        return 0x80004005;
      }
      piVar3 = piVar3 + 3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 0;
}


