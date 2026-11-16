
/* ==== FUN_5002c640 @ 5002c640 ==== 
 * signature: undefined __cdecl FUN_5002c640(uint * param_1, int param_2, undefined1 * param_3, int * param_4)
 * body: 5002c640-5002c6ff
 */

void __cdecl FUN_5002c640(uint *param_1,int param_2,undefined1 *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint local_400 [256];
  
  iVar5 = 0;
  if (0 < param_2) {
    do {
      puVar4 = local_400;
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          if ((*puVar4 & 0xffffff) == (*param_1 & 0xffffff)) break;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar3 < iVar5);
      }
      if (iVar5 == iVar3) {
        iVar5 = iVar5 + 1;
        local_400[iVar3] = *param_1 & 0xffffff;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  puVar4 = local_400;
  iVar3 = iVar5;
  iVar2 = 0;
  puVar6 = param_3;
  if (0 < iVar5) {
    do {
      uVar1 = *puVar4;
      param_3 = puVar6 + 4;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
      *puVar6 = (char)(uVar1 >> 0x10);
      puVar6[1] = (char)(uVar1 >> 8);
      puVar6[2] = (char)uVar1;
      puVar6[3] = 0x40;
      iVar2 = iVar5;
      puVar6 = param_3;
    } while (iVar3 != 0);
  }
  if (iVar2 < 0x100) {
    iVar2 = 0x100 - iVar2;
    do {
      param_3[2] = 0;
      iVar2 = iVar2 + -1;
      param_3[1] = 0;
      *param_3 = 0;
      param_3[3] = 0x80;
      param_3 = param_3 + 4;
    } while (iVar2 != 0);
  }
  *param_4 = iVar5;
  return;
}


