
/* ==== __break @ 100031ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031ae-100031ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


