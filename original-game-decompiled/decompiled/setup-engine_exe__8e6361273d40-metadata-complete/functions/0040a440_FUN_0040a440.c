
/* ==== FUN_0040a440 @ 0040a440 ==== 
 * signature: undefined __register FUN_0040a440(int * param_1, int * param_2, undefined4 * param_3)
 * body: 0040a440-0040a485
 */

void FUN_0040a440(int *param_1,int *param_2,undefined4 *param_3)

{
  byte abStack_10c [256];
  
  if (*(char *)*param_2 == '\x05') {
    FUN_0040398c(abStack_10c,param_3,0xff);
    FUN_0040a324(param_1,param_2,abStack_10c);
  }
  else {
    FUN_0040a3c8(param_1,(int)param_2,param_3);
  }
  return;
}


