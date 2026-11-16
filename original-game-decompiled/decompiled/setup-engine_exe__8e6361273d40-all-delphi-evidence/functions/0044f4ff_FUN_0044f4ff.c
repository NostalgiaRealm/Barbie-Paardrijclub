
/* ==== FUN_0044f4ff @ 0044f4ff ==== 
 * signature: undefined __register FUN_0044f4ff(undefined4 param_1, char * param_2)
 * body: 0044f4ff-0044f515
 */

void FUN_0044f4ff(undefined4 param_1,char *param_2)

{
  int unaff_EBX;
  undefined2 in_ES;
  
  *(char *)(unaff_EBX + -0x75) = *(char *)(unaff_EBX + -0x75) + (char)param_2;
  *(int *)(unaff_EBX + -0xef743d) = *(int *)(unaff_EBX + -0xef743d) + -1;
  *(undefined2 *)param_2 = in_ES;
  *param_2 = *param_2 + (char)param_2;
  return;
}


