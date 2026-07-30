# Auth System - UML Class Diagram

```mermaid
classDiagram
    class App {
        +Express app
        +use(path, middleware, router)
        +listen(port)
    }

    class Router {
        +route(path)
    }

    class Middleware {
        +isLoggedIn(req, res, next)
    }

    class Controller {
        +login(req, res)
    }

    class Service {
        +validate(name, pass)
    }

    class Model {
        +Schema userSchema
        +findOne(name, pass)
    }

    %% קשרים בין הרכיבים
    App --> Middleware : Uses for protection
    App --> Router : Routes requests to
    Router --> Controller : Maps endpoint to
    Controller --> Service : Calls for business logic
    Service --> Model : Queries data from