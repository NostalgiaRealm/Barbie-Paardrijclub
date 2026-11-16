
/* ==== FUN_00437cd0 @ 00437cd0 ==== 
 * signature: int __fastcall FUN_00437cd0(int param_1)
 * body: 00437cd0-00437de6
 */

int __fastcall FUN_00437cd0(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x40c) != 0) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 0x400)) {
  case 0:
    if (*(int *)(param_1 + 0x404) == 4) {
      return 0x447;
    }
    if (*(int *)(param_1 + 0x404) == 5) {
      return 0;
    }
    break;
  case 1:
    if (*(int *)(param_1 + 0x404) == 4) {
      return 0x408;
    }
    break;
  case 2:
    if (*(int *)(param_1 + 0x404) == 0) {
      return 0x164;
    }
    break;
  case 3:
    if (*(int *)(param_1 + 0x404) == 0) {
      return 0x38;
    }
    break;
  case 4:
    iVar1 = *(int *)(param_1 + 0x404);
    if (iVar1 == 1) {
      return 0;
    }
    if (iVar1 == 3) {
      return 0;
    }
    if (iVar1 == 2) {
      return (-(uint)(*(int *)(*(int *)(param_1 + 0x1b8) + 0x330) != 0) & 0xffffffc6) + 0x3a;
    }
    if (iVar1 == 6) {
      return 0;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 0x404) == 0) {
      return 0;
    }
    break;
  case 6:
    if (*(int *)(param_1 + 0x404) == 7) {
      return 0;
    }
    break;
  case 7:
    if (*(int *)(param_1 + 0x404) == 4) {
      return 0x1ab;
    }
    if (*(int *)(param_1 + 0x404) == 7) {
      return 0;
    }
  }
  OutputDebugStringA(&DAT_008002d0);
  OutputDebugStringA(s_____ERROR_____00800768);
  OutputDebugStringA(s_TrailNode__StartFrame_____UNHAND_0080576c);
  OutputDebugStringA(s_____ERROR_____00800768);
  OutputDebugStringA(&DAT_008002d0);
  OutputDebugStringA(&DAT_008002d0);
  return 0;
}


