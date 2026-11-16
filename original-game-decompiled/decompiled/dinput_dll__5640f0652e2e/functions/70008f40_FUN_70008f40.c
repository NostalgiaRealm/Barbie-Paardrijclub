
/* ==== FUN_70008f40 @ 70008f40 ==== 
 * signature: undefined __stdcall FUN_70008f40(uint param_1)
 * body: 70008f40-70008fb1
 */

void FUN_70008f40(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  LONG LVar3;
  
  FUN_70001050();
  puVar1 = DAT_700103dc;
  while (puVar2 = puVar1, puVar2 != (uint *)0x0) {
    if ((puVar2[0xc] == param_1) && ((*puVar2 & 2) != 0)) {
      InterlockedIncrement((LONG *)(puVar2 + 0xd));
      FUN_70001060();
      FUN_70008f00(puVar2);
      FUN_70002090(puVar2[7]);
      FUN_70001050();
      puVar1 = (uint *)puVar2[9];
      LVar3 = InterlockedDecrement((LONG *)(puVar2 + 0xd));
      if (LVar3 == 0) {
        FUN_70008bd0(puVar2);
      }
    }
    else {
      puVar1 = (uint *)puVar2[9];
    }
  }
  FUN_70001060();
  return;
}


