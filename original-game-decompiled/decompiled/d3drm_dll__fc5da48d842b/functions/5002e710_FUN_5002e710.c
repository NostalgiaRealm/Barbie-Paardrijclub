
/* ==== FUN_5002e710 @ 5002e710 ==== 
 * signature: undefined4 __cdecl FUN_5002e710(FILE * param_1)
 * body: 5002e710-5002e78d
 */

undefined4 __cdecl FUN_5002e710(FILE *param_1)

{
  size_t sVar1;
  char local_2;
  char local_1;
  
  sVar1 = _fread(&local_2,2,1,param_1);
  if (sVar1 != 1) {
    return 0xffffffff;
  }
  if ((local_2 == 'P') && (local_1 == '6')) {
    _fseek(param_1,0,0);
    return 0;
  }
  if ((local_2 == 'B') && (local_1 == 'M')) {
    _fseek(param_1,0,0);
    return 1;
  }
  return 0xffffffff;
}


