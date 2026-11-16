
/* ==== FUN_1000_0b1a @ 1000:0b1a ==== 
 * signature: undefined __cdecl16far FUN_1000_0b1a(void)
 * body: 1000:0b1a-1000:0b4a;1000:0b4c-1000:0b90;1000:0b92-1000:0b9a;1000:0b9c-1000:0ba0;1000:0ba2-1000:0c58
 */

undefined2 * __cdecl16far
FUN_1000_0b1a(undefined2 param_1,undefined2 param_2,byte *param_3,undefined2 param_4,
             undefined2 *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_e;
  byte local_8;
  undefined1 local_6;
  
  local_8 = DAT_1020_010e;
  bVar3 = false;
  bVar1 = *param_3;
  if (bVar1 == 0x77) {
    uVar5 = 0x301;
  }
  else {
    if (0x77 < bVar1) {
      return (undefined2 *)0x0;
    }
    if (bVar1 != 0x61) {
      if (bVar1 != 0x72) {
        return (undefined2 *)0x0;
      }
      uVar5 = 0;
      local_6 = 1;
      goto LAB_1000_0b52;
    }
    uVar5 = 0x109;
  }
  local_6 = 2;
LAB_1000_0b52:
  bVar2 = true;
LAB_1000_0b57:
  param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
  if ((*param_3 == 0) || (!bVar2)) {
    iVar4 = FUN_1000_02f2(param_1,param_2,uVar5,param_4,0x1a4);
    if (iVar4 < 0) {
      return (undefined2 *)0x0;
    }
    DAT_1020_010c = DAT_1020_010c + 1;
    *(undefined1 *)(param_5 + 5) = local_6;
    param_5[1] = 0;
    *param_5 = 0;
    param_5[4] = 0;
    param_5[3] = 0;
    local_e = (undefined1)iVar4;
    *(undefined1 *)((int)param_5 + 0xb) = local_e;
    *(byte *)(param_5 + 0x78) = local_8;
    param_5[2] = 0;
    param_5[0x7a] = 0;
    return param_5;
  }
  bVar1 = *param_3;
  if (bVar1 == 0x74) {
    if ((uVar5 & 0xc000) == 0) {
      uVar5 = uVar5 | 0x4000;
      goto LAB_1000_0b57;
    }
  }
  else {
    if (0x74 < bVar1) goto LAB_1000_0b8a;
    if (bVar1 == 0x2b) {
      if ((uVar5 & 2) != 0) goto LAB_1000_0b8a;
      uVar5 = uVar5 & 0xfffe | 2;
      local_6 = 0x80;
      goto LAB_1000_0b57;
    }
    if (bVar1 == 0x62) {
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x8000;
        goto LAB_1000_0b57;
      }
    }
    else {
      if (bVar1 != 99) {
        if ((bVar1 != 0x6e) || (bVar3)) goto LAB_1000_0b8a;
        bVar3 = true;
        local_8 = local_8 & 0xbf;
        goto LAB_1000_0b57;
      }
      if (!bVar3) {
        bVar3 = true;
        local_8 = local_8 | 0x40;
        goto LAB_1000_0b57;
      }
    }
  }
LAB_1000_0b8a:
  bVar2 = false;
  goto LAB_1000_0b57;
}


