
/* ==== THandleStream.virtual_0 @ 0040d2e8 ==== 
 * signature: DWORD __register THandleStream.virtual_0(int param_1, LPVOID param_2, DWORD param_3)
 * body: 0040d2e8-0040d2f7
 * note: Independently verified entry; input bytes unchanged. Evidence: THandleStream.virtual_0,TFileStream.virtual_0
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   THandleStream.virtual_0,TFileStream.virtual_0 */

DWORD THandleStream_virtual_0(int param_1,LPVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_00407268(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}


