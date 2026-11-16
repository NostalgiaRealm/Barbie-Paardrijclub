
/* ==== FUN_2bfa2df0 @ 2bfa2df0 ==== 
 * signature: undefined __cdecl FUN_2bfa2df0(uint * param_1)
 * body: 2bfa2df0-2bfa2e15
 */

void __cdecl FUN_2bfa2df0(uint *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_2bfa2b50(param_1);
  pcVar1 = (char *)FUN_2bfa2510((SIZE_T)(pcVar1 + 1));
  if (pcVar1 != (char *)0x0) {
    FID_conflict___mbscpy(pcVar1,(char *)param_1);
  }
  return;
}


