
/* ==== __break @ 004a253e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a253e-004a253e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


