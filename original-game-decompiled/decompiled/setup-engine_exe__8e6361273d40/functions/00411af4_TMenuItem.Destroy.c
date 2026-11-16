
/* ==== TMenuItem.Destroy @ 00411af4 ==== 
 * signature: int * __register TMenuItem.Destroy(int * param_1, char param_2)
 * body: 00411af4-00411b7f
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.Destroy */

int * TMenuItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[0x11] != (int *)0x0) {
    FUN_0041243c((int *)param_1[0x11],(int)param_1);
    param_1[0x11] = 0;
  }
  if (param_1[9] != 0) {
    FUN_00411e84(param_1,0);
    DestroyMenu((HMENU)param_1[9]);
    FUN_00411bbc((int)param_1);
  }
  while( true ) {
    iVar2 = FUN_00412170((int)param_1);
    if (iVar2 < 1) break;
    piVar1 = (int *)FUN_00412180((int)param_1,0);
    TObject_Free(piVar1);
  }
  TObject_Free((int *)param_1[0xf]);
  if (*(ushort *)(param_1 + 0xc) != 0) {
    FUN_0040bbfc(DAT_0047e5b8,(uint)*(ushort *)(param_1 + 0xc),'\0');
  }
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


