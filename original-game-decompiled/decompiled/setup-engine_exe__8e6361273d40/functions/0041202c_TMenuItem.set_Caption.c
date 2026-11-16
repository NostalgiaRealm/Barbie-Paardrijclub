
/* ==== TMenuItem.set_Caption @ 0041202c ==== 
 * signature: undefined __register TMenuItem.set_Caption(int * param_1, uint * param_2)
 * body: 0041202c-00412053
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Caption
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Caption */

void TMenuItem_set_Caption(int *param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00403708((uint *)param_1[8],param_2);
  if (!(bool)in_ZF) {
    FUN_004034d4(param_1 + 8,param_2);
    (**(code **)(*param_1 + 0x28))(param_1,1);
  }
  return;
}


