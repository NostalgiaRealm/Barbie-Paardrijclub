
/* ==== FUN_2bfd7b90 @ 2bfd7b90 ==== 
 * signature: undefined __cdecl FUN_2bfd7b90(uint * param_1)
 * body: 2bfd7b90-2bfd7bb5
 */

void __cdecl FUN_2bfd7b90(uint *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_2bfd7b10(param_1);
  pcVar1 = (char *)FUN_2bfd7650((SIZE_T)(pcVar1 + 1));
  if (pcVar1 != (char *)0x0) {
    FID_conflict___mbscpy(pcVar1,(char *)param_1);
  }
  return;
}


