
/* ==== FUN_00432166 @ 00432166 ==== 
 * signature: undefined __register FUN_00432166(undefined4 * param_1, char * param_2)
 * body: 00432166-004321bb
 */

void FUN_00432166(undefined4 *param_1,char *param_2)

{
  int *unaff_ESI;
  
  if (*(char *)(param_1[1] + 0xc) == '\x19') {
    if (*(int **)*param_1 == (int *)0x0) {
      FUN_00403518(unaff_ESI,0x4321c4);
    }
    else {
      FUN_00431e44(*(int **)*param_1,param_2,unaff_ESI);
    }
  }
  else if (*(char *)(param_1[1] + 0xc) == '\x1a') {
    FUN_00403518(unaff_ESI,0x4321d0);
  }
  else {
    FUN_00403518(unaff_ESI,0x4321e4);
  }
  return;
}


