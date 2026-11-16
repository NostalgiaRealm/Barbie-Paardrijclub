
/* ==== FUN_baac92b0 @ baac92b0 ==== 
 * signature: undefined __stdcall FUN_baac92b0(int param_1, int param_2)
 * body: baac92b0-baac939f
 */

void FUN_baac92b0(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = iVar1 + 0x28;
  if ((*(uint *)(param_1 + 0x1c) & 0x2000) == 0) {
    iVar3 = *(int *)(iVar1 + 0x10) + 0x3b8;
  }
  sVar2 = *(short *)(iVar3 + 0xc);
  *(short *)(param_2 + 0xe) = sVar2;
  if (sVar2 == 0) {
    sVar2 = *(short *)(*(int *)(iVar1 + 0x10) + 0x3c4);
    *(short *)(param_2 + 0xe) = sVar2;
  }
  switch(sVar2) {
  case 1:
    iVar3 = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(param_2 + 0x20) = 2;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(int *)(param_2 + 4) = iVar3 << 3;
    break;
  case 4:
    iVar3 = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(param_2 + 0x20) = 0x10;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(int *)(param_2 + 4) = iVar3 * 2;
    break;
  case 8:
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar1 + 0x18);
    if ((*(uint *)(iVar3 + 4) & 0x20) != 0) {
      *(undefined4 *)(param_2 + 0x20) = 0x100;
      *(undefined4 *)(param_2 + 0x10) = 0;
      break;
    }
    goto LAB_baac9384;
  case 0x10:
    iVar3 = *(int *)(iVar1 + 0x18) >> 1;
    goto LAB_baac9381;
  case 0x18:
    *(int *)(param_2 + 4) = *(int *)(iVar1 + 0x18) / 3;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    break;
  case 0x20:
    iVar3 = *(int *)(iVar1 + 0x18) >> 2;
LAB_baac9381:
    *(int *)(param_2 + 4) = iVar3;
LAB_baac9384:
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x10) = 3;
  }
  *(uint *)(param_2 + 8) = (uint)*(ushort *)(iVar1 + 0x1c);
  return;
}


