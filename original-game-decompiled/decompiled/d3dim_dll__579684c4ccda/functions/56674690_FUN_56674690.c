
/* ==== FUN_56674690 @ 56674690 ==== 
 * signature: undefined1 * __cdecl FUN_56674690(int param_1, undefined4 param_2, int param_3, uint param_4, undefined2 * param_5)
 * body: 56674690-566749c8
 */

undefined1 * __cdecl
FUN_56674690(int param_1,undefined4 param_2,int param_3,uint param_4,undefined2 *param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 local_8;
  undefined1 local_7;
  ushort local_6;
  undefined2 *local_4;
  
  switch(param_2) {
  case 2:
    uVar4 = 0;
    local_8 = 2;
    local_7 = 4;
    if (param_4 != 0) {
      do {
        uVar2 = param_4 - uVar4;
        if (DAT_56687450 <= param_4 - uVar4) {
          uVar2 = DAT_56687450;
        }
        local_6 = (ushort)uVar2;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) {
          return puVar3;
        }
        uVar4 = uVar4 + DAT_56687450;
        param_5 = param_5 + (uint)local_6 * 2;
      } while (uVar4 < param_4);
    }
    break;
  case 3:
    uVar4 = 0;
    local_8 = 2;
    local_7 = 4;
    if (param_4 != 0) {
      while( true ) {
        uVar2 = param_4 - uVar4;
        if (DAT_56687450 <= param_4 - uVar4) {
          uVar2 = DAT_56687450;
        }
        local_6 = (ushort)uVar2;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_56687450;
        param_3 = param_3 + (uint)local_6 * 0x20;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar3;
    }
    break;
  case 4:
    uVar4 = 0;
    local_8 = 3;
    local_7 = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar2 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar2 = DAT_5668745c;
        }
        local_6 = (ushort)uVar2;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_5668745c;
        param_5 = param_5 + (uint)local_6 * 3;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar3;
    }
    break;
  case 5:
    uVar4 = 0;
    local_8 = 3;
    local_7 = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar2 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar2 = DAT_5668745c;
        }
        local_6 = (ushort)uVar2;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_5668745c;
        param_5 = param_5 + local_6;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar3;
    }
    break;
  case 6:
    uVar4 = 0;
    local_4 = param_5;
    local_8 = 3;
    local_7 = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar2 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar2 = DAT_5668745c;
        }
        local_6 = (ushort)uVar2;
        uVar1 = *param_5;
        *param_5 = *local_4;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) break;
        *param_5 = uVar1;
        uVar4 = uVar4 + DAT_5668745c;
        param_5 = param_5 + local_6;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar3;
    }
  }
  return (undefined1 *)0x0;
}


