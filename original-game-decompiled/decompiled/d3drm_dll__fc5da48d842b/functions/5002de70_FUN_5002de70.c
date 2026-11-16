
/* ==== FUN_5002de70 @ 5002de70 ==== 
 * signature: uint __cdecl FUN_5002de70(int * param_1, undefined4 param_2, FILE * param_3, int param_4, int param_5)
 * body: 5002de70-5002e0c7
 */

uint __cdecl FUN_5002de70(int *param_1,undefined4 param_2,FILE *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HGLOBAL hMem;
  uint uVar4;
  int *piVar5;
  HGLOBAL hMem_00;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint local_c;
  
  hMem = FUN_5002f100(param_2,param_3,param_4);
  if (hMem == (HGLOBAL)0x0) {
    uVar4 = FUN_500134b0(0x88760314);
    return uVar4;
  }
  piVar5 = GlobalLock(hMem);
  hMem_00 = hMem;
  if (piVar5[4] != 0) {
    hMem_00 = (HGLOBAL)ICImageDecompress(0,0,piVar5,*piVar5 + piVar5[8] * 4 + (int)piVar5,0);
    if (hMem_00 == (HGLOBAL)0x0) {
      GlobalFree(hMem);
      uVar4 = FUN_500134b0(0x88760314);
      return uVar4;
    }
    GlobalFree(hMem);
    piVar5 = GlobalLock(hMem_00);
  }
  iVar1 = *piVar5;
  iVar7 = piVar5[8];
  iVar6 = piVar5[1];
  *param_1 = iVar6;
  iVar2 = piVar5[2];
  param_1[1] = iVar2;
  uVar4 = (uint)*(ushort *)((int)piVar5 + 0xe);
  param_1[4] = uVar4;
  if (uVar4 == 0x18) {
    param_1[4] = 0x20;
  }
  local_c = (uint)(uVar4 == 0x18);
  iVar3 = param_1[4];
  iVar6 = iVar3 * iVar6 >> 3;
  param_1[6] = iVar6;
  param_1[2] = 1;
  param_1[3] = 1;
  if (iVar3 == 4) {
    param_1[0xb] = 0xff;
    param_1[10] = 0xff;
    param_1[5] = 0;
    param_1[9] = 0xff;
    param_1[0xd] = 0x10;
  }
  else if (iVar3 == 8) {
    param_1[0xb] = 0xff;
    param_1[10] = 0xff;
    param_1[5] = 0;
    param_1[9] = 0xff;
    param_1[0xd] = 0x100;
  }
  else {
    if (iVar3 != 0x20) {
      GlobalFree(hMem_00);
      uVar4 = FUN_500134b0(0x88760314);
      return uVar4;
    }
    param_1[0xd] = 0;
    param_1[9] = 0xff0000;
    param_1[10] = 0xff00;
    param_1[0xb] = 0xff;
    param_1[0xc] = 0;
    param_1[5] = 1;
  }
  uVar4 = FUN_50010e20(param_1 + 7,iVar2 * iVar6);
  if (uVar4 != 0) {
    GlobalFree(hMem_00);
    return DAT_50051afc;
  }
  iVar7 = FUN_5002e0d0(param_5,param_1,(undefined4 *)((int)piVar5 + iVar1 + iVar7 * 4),local_c);
  if (iVar7 != 0) {
    GlobalFree(hMem_00);
    return DAT_50051afc;
  }
  if (param_1[5] == 0) {
    uVar4 = FUN_50010e20(param_1 + 0xe,param_1[0xd] << 2);
    if (uVar4 != 0) {
      GlobalFree(hMem_00);
      return DAT_50051afc;
    }
    iVar7 = 0;
    iVar6 = 0;
    if (0 < param_1[0xd]) {
      puVar8 = (undefined1 *)((int)piVar5 + iVar1 + 2);
      do {
        iVar7 = iVar7 + 4;
        *(undefined1 *)(param_1[0xe] + -4 + iVar7) = *puVar8;
        iVar6 = iVar6 + 1;
        *(undefined1 *)(param_1[0xe] + -3 + iVar7) = puVar8[-1];
        *(undefined1 *)(param_1[0xe] + -2 + iVar7) = puVar8[-2];
        *(undefined1 *)(param_1[0xe] + -1 + iVar7) = 1;
        puVar8 = puVar8 + 4;
      } while (iVar6 < param_1[0xd]);
    }
  }
  GlobalFree(hMem_00);
  return 0;
}


