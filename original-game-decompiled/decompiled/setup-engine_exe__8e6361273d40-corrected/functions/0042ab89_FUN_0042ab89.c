
/* ==== FUN_0042ab89 @ 0042ab89 ==== 
 * signature: undefined __register FUN_0042ab89(int * param_1, int param_2)
 * body: 0042ab89-0042ab8b
 */

void FUN_0042ab89(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT RStack_18;
  
  if (*(byte *)((int)param_1 + 0x105) < 2) {
    hbr = (HBRUSH)FUN_0041abb4(*(int *)(param_1[8] + 0xbc));
    (**(code **)(*param_1 + 0x2c))(param_1,&RStack_18);
    FillRect(*(HDC *)(param_2 + 4),&RStack_18,hbr);
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  return;
}


