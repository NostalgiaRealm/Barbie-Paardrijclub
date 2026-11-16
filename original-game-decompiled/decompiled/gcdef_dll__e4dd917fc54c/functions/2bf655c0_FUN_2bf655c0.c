
/* ==== FUN_2bf655c0 @ 2bf655c0 ==== 
 * signature: undefined4 __cdecl FUN_2bf655c0(undefined4 * param_1, HWND param_2, int param_3)
 * body: 2bf655c0-2bf658db
 */

undefined4 __cdecl FUN_2bf655c0(undefined4 *param_1,HWND param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 1);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 2);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf79ad0,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 3);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 9);
  }
  switch(param_1[1]) {
  case 0:
  case 2:
    if (param_1[0x1f] == 0) {
      piVar1[0x40] = *(int *)(param_3 + 0xc) * 2;
      param_1[0x1f] = *(undefined4 *)(param_3 + 0xc);
    }
    if (param_1[0x1e] == 0) {
      piVar1[0x3f] = *(int *)(param_3 + 8) * 2;
      param_1[0x1e] = *(undefined4 *)(param_3 + 8);
    }
    uVar4 = 1;
    piVar1[0x39] = 0;
    piVar1[0x3a] = 0;
    break;
  case 1:
    if ((uint)param_1[0x18] < *(uint *)(param_3 + 8)) {
      param_1[0x18] = *(uint *)(param_3 + 8);
    }
    if (*(uint *)(param_3 + 8) < (uint)param_1[0x12]) {
      param_1[0x12] = *(uint *)(param_3 + 8);
    }
    if ((uint)param_1[0x19] < *(uint *)(param_3 + 0xc)) {
      param_1[0x19] = *(uint *)(param_3 + 0xc);
    }
    if (*(uint *)(param_3 + 0xc) < (uint)param_1[0x13]) {
      param_1[0x13] = *(uint *)(param_3 + 0xc);
    }
    uVar4 = 1;
    break;
  case 3:
    if ((uint)param_1[0x1a] < *(uint *)(param_3 + 0x10)) {
      param_1[0x1a] = *(uint *)(param_3 + 0x10);
    }
    if (*(uint *)(param_3 + 0x10) < (uint)param_1[0x14]) {
      param_1[0x14] = *(uint *)(param_3 + 0x10);
    }
    uVar4 = 4;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) * 100;
    break;
  default:
    goto switchD_2bf65660_caseD_4;
  case 5:
    if ((uint)param_1[0x1b] < *(uint *)(param_3 + 0x14)) {
      param_1[0x1b] = *(uint *)(param_3 + 0x14);
    }
    if (*(uint *)(param_3 + 0x14) < (uint)param_1[0x15]) {
      param_1[0x15] = *(uint *)(param_3 + 0x14);
    }
    uVar4 = 2;
    *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) * 100;
    break;
  case 7:
    if ((uint)param_1[0x1c] < *(uint *)(param_3 + 0x18)) {
      param_1[0x1c] = *(uint *)(param_3 + 0x18);
    }
    if (*(uint *)(param_3 + 0x18) < (uint)param_1[0x16]) {
      param_1[0x16] = *(uint *)(param_3 + 0x18);
    }
    uVar4 = 8;
    *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) * 100;
    break;
  case 9:
    if ((uint)param_1[0x1d] < *(uint *)(param_3 + 0x1c)) {
      param_1[0x1d] = *(uint *)(param_3 + 0x1c);
    }
    if (*(uint *)(param_3 + 0x1c) < (uint)param_1[0x17]) {
      param_1[0x17] = *(uint *)(param_3 + 0x1c);
    }
    uVar4 = 0x10;
    *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) * 100;
  }
  FUN_2bf66630(piVar1,param_2,param_3,(int)(param_1 + 5),uVar4);
switchD_2bf65660_caseD_4:
  uVar4 = *(uint *)(param_3 + 0x20);
  if ((param_1[0xd] == uVar4) ||
     ((((char)uVar4 == '\0' && ((char)(uVar4 >> 8) == '\0')) && ((uVar4 & 0xffff0000) == 0)))) {
    param_1[0xd] = uVar4;
    return 1;
  }
  if (piVar1 == (int *)0xfffffffc) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 0x80);
  }
  switch(param_1[1]) {
  case 0:
    param_1[0x1e] = *(undefined4 *)(param_3 + 8);
    param_1[0x1f] = *(undefined4 *)(param_3 + 0xc);
  default:
    goto switchD_2bf65800_caseD_1;
  case 2:
    uVar3 = *(int *)(param_3 + 8) + param_1[0x1e];
    param_1[0x1e] = uVar3;
    uVar4 = *(int *)(param_3 + 0xc) + param_1[0x1f];
    param_1[0x1e] = uVar3 >> 1;
    param_1[0x1f] = uVar4;
    param_1[0x1f] = uVar4 >> 1;
    piVar1[4] = param_1[0x12];
    piVar1[5] = param_1[0x13];
    piVar1[10] = param_1[0x18];
    piVar1[0xb] = param_1[0x19];
    piVar1[0x10] = param_1[0x1e];
    piVar1[0x11] = param_1[0x1f];
    piVar1[0x1a] = piVar1[0x1a] | 1;
    goto switchD_2bf65800_caseD_1;
  case 3:
    piVar1[6] = param_1[0x14];
    piVar1[0xc] = param_1[0x1a];
    uVar4 = piVar1[0x1a] | 2;
    break;
  case 5:
    piVar1[7] = param_1[0x15];
    piVar1[0xd] = param_1[0x1b];
    uVar4 = piVar1[0x1a] | 4;
    break;
  case 7:
    piVar1[8] = param_1[0x16];
    piVar1[0xe] = param_1[0x1c];
    uVar4 = piVar1[0x1a] | 8;
    break;
  case 9:
    piVar1[9] = param_1[0x17];
    piVar1[0xf] = param_1[0x1d];
    uVar4 = piVar1[0x1a] | 0x10;
  }
  piVar1[0x1a] = uVar4;
switchD_2bf65800_caseD_1:
  param_1[0xd] = *(undefined4 *)(param_3 + 0x20);
  uVar2 = FUN_2bf64380(param_1,param_2,1);
  return uVar2;
}


