
/* ==== __break @ 00455fbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fbf-00455fbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


