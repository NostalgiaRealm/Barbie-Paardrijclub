
/* ==== FUN_52222cf0 @ 52222cf0 ==== 
 * signature: undefined4 __cdecl FUN_52222cf0(int param_1, uint param_2, int * param_3)
 * body: 52222cf0-52222dca
 */

undefined4 __cdecl FUN_52222cf0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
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
  int local_4;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = param_3[1];
      *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(iVar1 + 8);
      local_44 = *(undefined4 *)(iVar1 + 0xc);
      local_40 = *(undefined4 *)(iVar1 + 0x10);
      local_3c = *(undefined4 *)(iVar1 + 0x14);
      local_38 = *(undefined4 *)(iVar1 + 0x18);
      local_34 = *(undefined4 *)(iVar1 + 0x1c);
      local_30 = *(undefined4 *)(iVar1 + 0x20);
      local_2c = *(undefined4 *)(iVar1 + 0x24);
      local_28 = *(undefined4 *)(iVar1 + 0x28);
      local_24 = *(undefined4 *)(iVar1 + 0x2c);
      local_20 = *(undefined4 *)(iVar1 + 0x30);
      local_1c = *(undefined4 *)(iVar1 + 0x34);
      local_18 = *(undefined4 *)(iVar1 + 0x38);
      local_14 = *(undefined4 *)(iVar1 + 0x3c);
      local_10 = *(undefined4 *)(iVar1 + 0x40);
      local_48 = *param_3;
      local_c = *(undefined4 *)(iVar1 + 0x44);
      local_8 = *(undefined4 *)(iVar1 + 0x48);
      iVar1 = FUN_52222910(param_1,(int)local_4c);
      if ((iVar1 != 1) || (local_4 != 0)) {
        return 0x80004005;
      }
      param_3 = param_3 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 0;
}


