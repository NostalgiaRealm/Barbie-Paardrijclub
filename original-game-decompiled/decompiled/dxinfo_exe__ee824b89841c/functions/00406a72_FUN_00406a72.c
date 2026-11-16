
/* ==== FUN_00406a72 @ 00406a72 ==== 
 * signature: undefined4 __thiscall FUN_00406a72(void * this, char * param_1)
 * body: 00406a72-00406a97
 */

undefined4 __thiscall FUN_00406a72(void *this,char *param_1)

{
  CString::operator=((CString *)((int)this + 0x8c),param_1);
  CDocument::OnSaveDocument(this,param_1);
  return 1;
}


