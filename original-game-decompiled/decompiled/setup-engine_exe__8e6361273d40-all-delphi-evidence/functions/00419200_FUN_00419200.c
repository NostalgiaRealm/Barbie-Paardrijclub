
/* ==== FUN_00419200 @ 00419200 ==== 
 * signature: bool __register FUN_00419200(int * param_1, int param_2, int param_3, int param_4)
 * body: 00419200-00419239
 */

bool FUN_00419200(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  HIMAGELIST himlTrack;
  
  bVar1 = FUN_00419068((int)param_1);
  if (bVar1) {
    himlTrack = (HIMAGELIST)FUN_0041907c(param_1);
    ImageList_BeginDrag(himlTrack,param_2,param_3,param_4);
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  return bVar1;
}


