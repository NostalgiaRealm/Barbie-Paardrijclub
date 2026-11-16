
/* ==== FUN_200119bc @ 200119bc ==== 
 * signature: undefined __fastcall FUN_200119bc(int param_1, uint param_2)
 * body: 200119bc-200119bf
 */

void __fastcall FUN_200119bc(int param_1,uint param_2)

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


