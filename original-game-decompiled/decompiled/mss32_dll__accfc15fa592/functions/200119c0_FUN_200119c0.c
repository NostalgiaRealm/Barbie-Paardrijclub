
/* ==== FUN_200119c0 @ 200119c0 ==== 
 * signature: undefined __fastcall FUN_200119c0(int param_1, int param_2)
 * body: 200119c0-20011a03
 */

void __fastcall FUN_200119c0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0x20;
  puVar1 = (uint *)(param_1 + 0x65c);
  do {
    if (*puVar1 == param_2) {
      FUN_20011250(param_1,*puVar1 | 0x80,puVar1[0x20],0,0);
      *puVar1 = 0xffffffff;
    }
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


