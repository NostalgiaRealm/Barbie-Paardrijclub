
/* ==== FUN_566743c0 @ 566743c0 ==== 
 * signature: undefined1 * __cdecl FUN_566743c0(int param_1, undefined4 param_2, undefined4 * param_3, uint param_4)
 * body: 566743c0-56674672
 */

undefined1 * __cdecl FUN_566743c0(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_2c;
  undefined1 local_2b;
  ushort local_2a;
  uint local_28;
  undefined4 *local_24;
  undefined4 local_20 [8];
  
  switch(param_2) {
  case 2:
    uVar4 = 0;
    local_2c = 2;
    local_2b = 4;
    if (param_4 != 0) {
      do {
        uVar1 = param_4 - uVar4;
        if (DAT_56687450 <= param_4 - uVar4) {
          uVar1 = DAT_56687450;
        }
        local_2a = (ushort)uVar1;
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_566815e0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) {
          return puVar2;
        }
        uVar4 = uVar4 + DAT_56687450;
        param_3 = param_3 + (uint)local_2a * 0x10;
      } while (uVar4 < param_4);
    }
    break;
  case 3:
    uVar4 = 0;
    local_2c = 2;
    local_2b = 4;
    if (param_4 != 0) {
      while( true ) {
        uVar1 = param_4 - uVar4;
        if (DAT_56687450 <= param_4 - uVar4) {
          uVar1 = DAT_56687450;
        }
        local_2a = (ushort)uVar1;
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_56681de0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_56687450;
        param_3 = param_3 + (uint)local_2a * 8;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar2;
    }
    break;
  case 4:
    uVar4 = 0;
    local_2c = 3;
    local_2b = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar1 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar1 = DAT_5668745c;
        }
        local_2a = (ushort)uVar1;
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_566825e0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_5668745c;
        param_3 = param_3 + (uint)local_2a * 0x18;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar2;
    }
    break;
  case 5:
    uVar4 = 0;
    local_2c = 3;
    local_2b = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar1 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar1 = DAT_5668745c;
        }
        local_2a = (ushort)uVar1;
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_56682de0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_5668745c;
        param_3 = param_3 + (uint)local_2a * 8;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar2;
    }
    break;
  case 6:
    local_24 = param_3;
    local_2c = 3;
    local_2b = 8;
    local_28 = 0;
    if (param_4 != 0) {
      do {
        uVar4 = param_4 - local_28;
        if (DAT_5668745c <= param_4 - local_28) {
          uVar4 = DAT_5668745c;
        }
        local_2a = (ushort)uVar4;
        puVar5 = param_3;
        puVar6 = local_20;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar5 = local_24;
        puVar6 = param_3;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_566835e0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) {
          return puVar2;
        }
        puVar5 = local_20;
        puVar6 = param_3;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        local_28 = local_28 + DAT_5668745c;
        param_3 = param_3 + (uint)local_2a * 8;
      } while (local_28 < param_4);
      return (undefined1 *)0x0;
    }
  }
  return (undefined1 *)0x0;
}


