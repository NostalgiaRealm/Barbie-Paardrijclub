
/* ==== __break @ beaf2fab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fab-beaf2fab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


