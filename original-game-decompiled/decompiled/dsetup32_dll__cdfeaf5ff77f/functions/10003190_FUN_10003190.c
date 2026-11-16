
/* ==== FUN_10003190 @ 10003190 ==== 
 * signature: undefined4 __cdecl FUN_10003190(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 10003190-10003258
 */

undefined4 __cdecl FUN_10003190(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  char cVar1;
  undefined3 extraout_var;
  uint local_218 [2];
  uint local_210 [2];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  lstrcpyA(local_208,param_2);
  lstrcatA(local_208,&DAT_1000824c);
  lstrcatA(local_208,param_3);
  FUN_10003130(local_208,local_218);
  lstrcpyA(local_104,param_1);
  lstrcatA(local_104,param_3);
  FUN_10003130(local_104,local_210);
  cVar1 = FUN_10001e40(local_210,local_218);
  if (CONCAT31(extraout_var,cVar1) == 2) {
    FUN_10001e80(local_208,local_104,0);
    return 1;
  }
  return 1;
}


