
/* ==== FUN_00448462 @ 00448462 ==== 
 * signature: undefined __register FUN_00448462(char * param_1, int param_2, char param_3)
 * body: 00448462-00448463
 */

void FUN_00448462(char *param_1,int param_2,char param_3)

{
  *param_1 = *param_1 + (char)param_1;
  TControl_virtual_4((int)param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == *(int *)(param_1 + 0x100))) {
    param_1[0x100] = '\0';
    param_1[0x101] = '\0';
    param_1[0x102] = '\0';
    param_1[0x103] = '\0';
  }
  return;
}


