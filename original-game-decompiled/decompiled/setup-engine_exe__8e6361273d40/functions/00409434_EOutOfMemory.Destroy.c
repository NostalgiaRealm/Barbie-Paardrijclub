
/* ==== EOutOfMemory.Destroy @ 00409434 ==== 
 * signature: undefined __register EOutOfMemory.Destroy(int * param_1, char param_2)
 * body: 00409434-0040943d
 * note: Independently verified entry; input bytes unchanged. Evidence: EOutOfMemory.Destroy,EOutOfResources.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   EOutOfMemory.Destroy,EOutOfResources.Destroy */

void EOutOfMemory_Destroy(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return;
}


