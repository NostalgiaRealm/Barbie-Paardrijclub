
/* ==== __break @ 00420dcf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00420dcf-00420dcf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


