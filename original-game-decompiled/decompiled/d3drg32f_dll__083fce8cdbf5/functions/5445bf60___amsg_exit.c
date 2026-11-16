
/* ==== __amsg_exit @ 5445bf60 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445bf60-5445bf97
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445bf60; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5445bf60; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54466618 == 1) || ((DAT_54466618 == 0 && (DAT_5446661c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445dd10(param_1);
  (*(code *)PTR___exit_54466614)(0xff);
  return;
}


