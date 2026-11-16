
/* ==== TNotebook.set_ActivePage @ 00430a58 ==== 
 * signature: undefined __register TNotebook.set_ActivePage(int * param_1, undefined4 param_2)
 * body: 00430a58-00430a76
 * note: Independently verified entry; input bytes unchanged. Evidence: TNotebook.set_ActivePage
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNotebook.set_ActivePage */

void TNotebook_set_ActivePage(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1[0x41] + 0x48))((int *)param_1[0x41],param_2);
  TNotebook_set_PageIndex(param_1,iVar1);
  return;
}


