
/* ==== FUN_50040be0 @ 50040be0 ==== 
 * signature: undefined __cdecl FUN_50040be0(uint * param_1)
 * body: 50040be0-50040c05
 */

void __cdecl FUN_50040be0(uint *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_500439b0(param_1);
  pcVar1 = (char *)FUN_5003fa80((SIZE_T)(pcVar1 + 1));
  if (pcVar1 != (char *)0x0) {
    FID_conflict___mbscpy(pcVar1,(char *)param_1);
  }
  return;
}


