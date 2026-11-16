
/* ==== FUN_50028e30 @ 50028e30 ==== 
 * signature: undefined __cdecl FUN_50028e30(int * * * param_1, int * * * param_2)
 * body: 50028e30-50028e5c
 */

void __cdecl FUN_50028e30(int ***param_1,int ***param_2)

{
  int **ppiVar1;
  
  ppiVar1 = param_1[0x51];
  while( true ) {
    if (ppiVar1 == (int **)0x0) {
      FUN_50028e60(param_1,param_2);
      return;
    }
    if ((int ***)ppiVar1[2] == param_2) break;
    ppiVar1 = (int **)ppiVar1[1];
  }
  return;
}


