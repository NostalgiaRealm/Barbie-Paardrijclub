
/* ==== COMCTL32.DLL::ImageList_Destroy @ 0040a01c ==== 
 * signature: BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
 * body: 0040a01c-0040a021
 * thunk to: COMCTL32.DLL::ImageList_Destroy
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040a01c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_Destroy(himl);
  return BVar1;
}


