
/* ==== FUN_60002cc0 @ 60002cc0 ==== 
 * signature: int __cdecl FUN_60002cc0(char * param_1)
 * body: 60002cc0-60002cf5
 */

int __cdecl FUN_60002cc0(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (('/' < cVar1) && (cVar1 < ':')) {
    return cVar1 + -0x30;
  }
  if (('`' < cVar1) && (cVar1 < 'g')) {
    return cVar1 + -0x57;
  }
  if (('@' < cVar1) && (cVar1 < 'G')) {
    return cVar1 + -0x37;
  }
  return 0;
}


