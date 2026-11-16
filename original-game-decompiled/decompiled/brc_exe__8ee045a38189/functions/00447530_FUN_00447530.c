
/* ==== FUN_00447530 @ 00447530 ==== 
 * signature: undefined __fastcall FUN_00447530(int * param_1)
 * body: 00447530-0044758d
 */

void __fastcall FUN_00447530(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_0080a2e8 + 8);
  if (iVar3 != DAT_0080a2e8) {
    do {
      FUN_00456e60(*(void **)(iVar3 + 0x14),param_1);
      iVar2 = *(int *)(iVar3 + 0xc);
      if (iVar2 == DAT_0080a348) {
        iVar2 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar3 = iVar2;
            iVar2 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar2) {
          iVar3 = iVar2;
        }
      }
      else {
        for (iVar1 = *(int *)(iVar2 + 8); iVar3 = iVar2, iVar1 != DAT_0080a348;
            iVar1 = *(int *)(iVar1 + 8)) {
          iVar2 = iVar1;
        }
      }
    } while (iVar3 != DAT_0080a2e8);
  }
  return;
}


