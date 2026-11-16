
/* ==== FUN_1000ba40 @ 1000ba40 ==== 
 * signature: int __cdecl FUN_1000ba40(SIZE_T param_1, int param_2)
 * body: 1000ba40-1000ba7f
 */

int __cdecl FUN_1000ba40(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_1000ba80(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_1000c160(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


