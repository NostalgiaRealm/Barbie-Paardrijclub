
/* ==== FUN_0040a405 @ 0040a405 ==== 
 * signature: undefined __register FUN_0040a405(int * param_1, undefined4 * param_2, int * param_3)
 * body: 0040a405-0040a407
 */

void FUN_0040a405(int *param_1,undefined4 *param_2,int *param_3)

{
  byte abStack_104 [256];
  
  if (*(char *)*param_2 == '\x05') {
    FUN_0040a2e0(param_1,(int)param_2,abStack_104);
    FUN_004035a4(param_3,abStack_104);
  }
  else {
    FUN_0040a388(param_1,(int)param_2,param_3);
  }
  return;
}


