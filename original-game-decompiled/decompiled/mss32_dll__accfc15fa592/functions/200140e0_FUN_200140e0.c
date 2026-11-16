
/* ==== FUN_200140e0 @ 200140e0 ==== 
 * signature: undefined __fastcall FUN_200140e0(int param_1, uint param_2, undefined4 param_3, char param_4)
 * body: 200140e0-20014231
 */

void __fastcall FUN_200140e0(int param_1,uint param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 & 0xf;
  uVar1 = param_2 & 0xf0;
  if (uVar1 == 0xb0) {
    switch(param_3) {
    case 1:
      *(int *)(param_1 + 0x300 + uVar2 * 4) = (int)param_4;
      return;
    case 6:
      *(int *)(param_1 + 0x4c0 + uVar2 * 4) = (int)param_4;
      return;
    case 7:
      *(int *)(param_1 + 0x340 + uVar2 * 4) = (int)param_4;
      return;
    case 10:
      *(int *)(param_1 + 0x380 + uVar2 * 4) = (int)param_4;
      return;
    case 0xb:
      *(int *)(param_1 + 0x3c0 + uVar2 * 4) = (int)param_4;
      return;
    case 0x40:
      *(int *)(param_1 + 0x400 + uVar2 * 4) = (int)param_4;
      return;
    case 0x5b:
      *(int *)(param_1 + 0x440 + uVar2 * 4) = (int)param_4;
      return;
    case 0x5d:
      *(int *)(param_1 + 0x480 + uVar2 * 4) = (int)param_4;
      return;
    case 0x6e:
      *(int *)(param_1 + 0xc0 + uVar2 * 4) = (int)param_4;
      return;
    case 0x6f:
      *(int *)(param_1 + 0x100 + uVar2 * 4) = (int)param_4;
      return;
    case 0x70:
      *(int *)(param_1 + 0x180 + uVar2 * 4) = (int)param_4;
      return;
    case 0x72:
      *(int *)(param_1 + 0x1c0 + uVar2 * 4) = (int)param_4;
      return;
    case 0x73:
      *(int *)(param_1 + 0x280 + uVar2 * 4) = (int)param_4;
      return;
    case 0x77:
      *(int *)(param_1 + 0x2c0 + uVar2 * 4) = (int)param_4;
      return;
    }
  }
  else {
    if (uVar1 == 0xc0) {
      *(int *)(param_1 + uVar2 * 4) = (int)(char)param_3;
      return;
    }
    if (uVar1 != 0xe0) {
      return;
    }
    *(int *)(param_1 + 0x40 + uVar2 * 4) = (int)(char)param_3;
    *(int *)(param_1 + 0x80 + uVar2 * 4) = (int)param_4;
  }
  return;
}


