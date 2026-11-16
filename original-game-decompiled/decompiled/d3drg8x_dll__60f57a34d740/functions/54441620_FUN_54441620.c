
/* ==== FUN_54441620 @ 54441620 ==== 
 * signature: undefined __cdecl FUN_54441620(char * param_1)
 * body: 54441620-54441673
 */

void __cdecl FUN_54441620(char *param_1)

{
  LSTATUS LVar1;
  HKEY local_4;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Conf_5446f3a4,&local_4);
  if (LVar1 == 0) {
    *param_1 = 'C';
  }
  else {
    *param_1 = 'A';
  }
  if (*param_1 == 'C') {
    RegCloseKey(local_4);
    RegDeleteKeyA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Conf_5446f3a4);
  }
  return;
}


