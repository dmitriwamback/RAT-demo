# RAT (Remote Access Trojan) Demo

### For demonstration purposes only

<p>An experimental RAT using socket connections to discover information of the target machine.</p>

<p>Technologies:</p>
<ul>
    <li>Qt for UI (server side)</li>
    <li>Native API for webcam access (macOS and Windows) (client side)</li>
    <li>QGeoPositionInfoSource (client side)</li>
</ul>

<p>Features:</p>
<ul>
    <li>TCP Socket connection</li>
    <li>Remote command execution</li>
    <li>TBD Folder System UI</li>
    <li>TBD Active Process PID UI</li>
    <li>TBD Terminal UI</li>
    <li>TBD Chloropeth map of previous connections UI</li>
</ul>

*As of now, remote commands can be executed via the terminal.

### How to run

<p>Firstly, run the host (or server side) application. This will be where incoming connections will be processed.</p>

```sh
    cd rat_host
    cmake CMakeLists.txt
    cmake --build .
    ./rat_host
```

<p>Secondly, change the IP address in <code>rat_target/main.cpp</code> to the host IP address. Run the target (or client side) application afterwards. This is the software that connects to the host via sockets using the TCP protocol.</p>

```c++
    std::string host = "x.x.x.x", port = "8080";
```

```sh
    cd rat_target
    cmake CMakeLists.txt
    cmake --build .
    ./rat_target
```

Inspired by metasploit