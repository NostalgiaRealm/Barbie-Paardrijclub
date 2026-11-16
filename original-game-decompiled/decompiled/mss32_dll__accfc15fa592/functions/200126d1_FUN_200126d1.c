
/* ==== FUN_200126d1 @ 200126d1 ==== 
 * signature: undefined __fastcall FUN_200126d1(int param_1)
 * body: 200126d1-200126df
 */

void __fastcall FUN_200126d1(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = 0;
  puVar2 = (uint *)(param_1 + 0x65c);
  iVar3 = 0x20;
  do {
    if (*puVar2 != 0xffffffff) {
      iVar1 = iVar1 + 1;
      FUN_20011250(param_1,*puVar2 | 0x80,puVar2[0x20],0,0);
      *puVar2 = 0xffffffff;
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x658) = 0;
  if (iVar1 != 0) {
    iVar1 = _AIL_background_0();
    if (iVar1 == 0) {
      _AIL_delay_4(3);
    }
  }
  return;
}


