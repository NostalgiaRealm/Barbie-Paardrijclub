
/* ==== COMCTL32.DLL::ImageList_ReplaceIcon @ 0040a024 ==== 
 * signature: int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
 * body: 0040a024-0040a029
 * thunk to: COMCTL32.DLL::ImageList_ReplaceIcon
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048073c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048073c */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl,int i,HICON hicon)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040a024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ImageList_ReplaceIcon(himl,i,hicon);
  return iVar1;
}


