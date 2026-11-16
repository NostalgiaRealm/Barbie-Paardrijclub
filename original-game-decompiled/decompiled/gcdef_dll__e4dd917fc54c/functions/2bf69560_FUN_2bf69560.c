
/* ==== FUN_2bf69560 @ 2bf69560 ==== 
 * signature: undefined __cdecl FUN_2bf69560(uint * param_1)
 * body: 2bf69560-2bf69585
 */

void __cdecl FUN_2bf69560(uint *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_2bf694e0(param_1);
  pcVar1 = (char *)FUN_2bf68bd0((SIZE_T)(pcVar1 + 1));
  if (pcVar1 != (char *)0x0) {
    FID_conflict___mbscpy(pcVar1,(char *)param_1);
  }
  return;
}


