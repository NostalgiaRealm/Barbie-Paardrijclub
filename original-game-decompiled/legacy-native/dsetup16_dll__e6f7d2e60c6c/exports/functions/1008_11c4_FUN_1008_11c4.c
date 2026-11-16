
/* ==== FUN_1008_11c4 @ 1008:11c4 ==== 
 * signature: undefined __stdcall16far FUN_1008_11c4(void)
 * body: 1008:11c4-1008:134a
 */

undefined2 __stdcall16far
FUN_1008_11c4(undefined4 *param_1,uint param_2,int param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined1 local_111e [12];
  undefined4 local_1112;
  undefined1 local_110e [4096];
  undefined1 local_10e [262];
  undefined2 local_8;
  undefined4 *local_6;
  uint local_4;
  
  if ((*(byte *)(param_3 + 0xf) & 0x18) == 0) {
    FUN_1010_0039();
    local_4 = param_2;
    Ordinal_202(0x1010,0,local_10e);
    uVar5 = extraout_DX;
    iVar2 = FUN_1008_0fb4(local_10e);
    if (iVar2 != 0) {
      iVar2 = FUN_1008_0a9c(local_10e);
      if (iVar2 != 0) {
        local_6 = param_1;
        uVar3 = FUN_1008_00ca(local_10e);
        uVar1 = *(undefined4 *)((int)*param_1 + 0x23c);
        local_8 = uVar5;
        iVar2 = FUN_1008_0d9c(param_1 + 0x1c8,local_4,*(undefined4 *)((int)uVar1 + 0x24),uVar3,uVar5
                              ,local_111e);
        if (iVar2 == 0) {
          FUN_1008_0d9c(param_1 + 0x1c8,local_4,0x124,0x1018,uVar3,local_8,local_111e);
        }
        iVar2 = FUN_1010_002a();
        if (iVar2 == 0) {
          local_1112 = local_1112 | 0x200000;
        }
        else {
          local_1112 = local_1112 | 0x100000;
          uVar6 = local_4;
          uVar4 = FUN_1008_0f4e(local_111e);
          local_1112 = CONCAT22(local_1112._2_2_ | uVar6,(uint)local_1112 | uVar4);
        }
        FUN_1010_0039(0x1010,local_111e);
        param_1[0x60d] = param_1[0x60d] | local_1112;
        if ((local_1112 & 0x100) != 0) {
          LSTRCAT(0x1010,local_110e,unaff_SS,param_1 + 0x60e);
          LSTRCAT(0x1030,0x130,0x1018,param_1 + 0x60e);
        }
      }
    }
  }
  return 0;
}


