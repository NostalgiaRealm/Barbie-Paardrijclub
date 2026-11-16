
/* ==== TFont.Destroy @ 0041a600 ==== 
 * signature: int * __register TFont.Destroy(int * param_1, char param_2)
 * body: 0041a600-0041a622
 * note: Independently verified entry; input bytes unchanged. Evidence: TFont.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFont.Destroy */

int * TFont_Destroy(int *param_1,char param_2)

{
  TResourceManager_FreeResource(DAT_0047e614,(undefined4 *)param_1[3]);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


