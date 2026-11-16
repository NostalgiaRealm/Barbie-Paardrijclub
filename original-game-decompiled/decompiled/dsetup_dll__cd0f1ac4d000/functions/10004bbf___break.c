
/* ==== __break @ 10004bbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004bbf-10004bbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


