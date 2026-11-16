
/* ==== FUN_70005350 @ 70005350 ==== 
 * signature: undefined4 __stdcall FUN_70005350(int param_1, int * param_2, int param_3)
 * body: 70005350-7000537e
 */

undefined4 FUN_70005350(int param_1,int *param_2,int param_3)

{
  if ((*param_2 == 3) && (param_2[2] == 0x201)) {
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    return 0;
  }
  return 0x80004001;
}


