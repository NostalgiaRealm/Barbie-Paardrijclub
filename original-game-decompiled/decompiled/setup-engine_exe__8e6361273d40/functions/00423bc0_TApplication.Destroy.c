
/* ==== TApplication.Destroy @ 00423bc0 ==== 
 * signature: int * __register TApplication.Destroy(int * param_1, char param_2)
 * body: 00423bc0-00423c40
 * note: Independently verified entry; input bytes unchanged. Evidence: TApplication.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TApplication.Destroy */

int * TApplication_Destroy(int *param_1,char param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  FUN_00425078((int)param_1);
  TComponent_Destroy(param_1,'\0');
  FUN_004248fc((int)param_1,extraout_EDX,extraout_ECX,0x423f38,(int)param_1);
  if (((HWND)param_1[8] != (HWND)0x0) && (*(char *)((int)param_1 + 0x7e) != '\0')) {
    if (DAT_0047e5c0 != '\0') {
      SendMessageA((HWND)param_1[8],0x80,1,0);
    }
    DestroyWindow((HWND)param_1[8]);
  }
  if (param_1[9] != 0) {
    FUN_0041f82c(param_1[9]);
  }
  FUN_0041f714();
  TObject_Free((int *)param_1[0x20]);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


