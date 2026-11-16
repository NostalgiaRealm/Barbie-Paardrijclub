
/* ==== FUN_70044710 @ 70044710 ==== 
 * signature: int __cdecl FUN_70044710(char * param_1)
 * body: 70044710-70044745
 */

int __cdecl FUN_70044710(char *param_1)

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


