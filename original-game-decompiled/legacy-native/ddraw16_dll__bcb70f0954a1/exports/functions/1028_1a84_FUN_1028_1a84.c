
/* ==== FUN_1028_1a84 @ 1028:1a84 ==== 
 * signature: undefined __stdcall16near FUN_1028_1a84(void)
 * body: 1028:1a84-1028:1b06;1028:1b08-1028:1c3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1028_1a84(int param_1,long param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_DX;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  local_430 = 0x28;
  local_42c = 1;
  local_428 = 0xffffffff;
  local_424 = 0x80001;
  local_420 = 0;
  local_41c = 0;
  local_418 = 0;
  local_414 = 0;
  local_410 = 0;
  local_40c = 0;
  puVar6 = &local_408;
  for (iVar5 = 0x200; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 2);
    *(undefined2 *)puVar1 = 0;
  }
  if (_DAT_1060_08da != 0) {
    uVar2 = GETDC();
    if (param_2 == 8) {
      local_408 = 0;
      local_c = 0xffffff;
    }
    else if ((param_2 == 0x10) && (param_1 != 0)) {
      local_420 = 3;
      local_408 = 0xf800;
      local_404 = 0x7e0;
      local_400 = 0x1f;
    }
    local_424 = CONCAT22((int)param_2,(undefined2)local_424);
    iVar5 = Ordinal_489(0x1070,0,0,0,0,&local_430);
    uVar7 = 0;
    RELEASEDC(0x1070,uVar2);
    if (iVar5 != 0) {
      uVar7 = CREATECOMPATIBLEDC(0x1070,0,uVar7);
      local_8 = uVar7;
      SELECTOBJECT(0x1070,iVar5);
      uVar2 = extraout_DX;
      piVar3 = (int *)FUN_1028_106a(local_8,uVar7);
      local_6 = (int *)CONCAT22(uVar2,piVar3);
      iVar4 = ISBADREADPTR(0x1070,2,piVar3);
      if (iVar4 == 0) {
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        piVar3 = (int *)local_6;
        if (*local_6 == 0x5250) {
          piVar3[0x13] = 0;
          piVar3[0x12] = 0;
          piVar3[0x15] = 0;
          piVar3[0x14] = 0;
          if ((((int)param_2 == 0x18) && (param_2._2_2_ == 0)) ||
             (((int)param_2 == 0x20 && (param_2._2_2_ == 0)))) {
            (piVar3 + 0x16)[0] = 0;
            (piVar3 + 0x16)[1] = 0;
          }
          else {
            piVar3[0x16] = 1;
            piVar3[0x17] = 0;
          }
          *(undefined1 *)((int)piVar3 + 9) = 0;
          if ((*(uint *)((int)_DAT_1060_08da + 0x1c) & 0x6080) != 0) {
            piVar3[0xe] = piVar3[0xe] | 0x6080;
          }
          *(byte *)(piVar3 + 0xe) = *(byte *)(piVar3 + 0xe) | 0x10;
          SETOBJECTOWNER(0x1070,DAT_1060_08d6);
          SETOBJECTOWNER(0x1070,DAT_1060_08d6);
          return local_8;
        }
      }
      DELETEDC(0x1070,local_8,uVar2);
      DELETEOBJECT(0x1070,iVar5);
    }
  }
  return 0;
}


